#include "../headers/KNN.h"
#include "../headers/Distance.h"

using namespace std;

KNN::KNN(int _k, const string& _similarity_measure)
:k(_k), similarity_measure(_similarity_measure){}

double KNN::distance(const vector<double>& a, const vector<double>& b) const {
    if (similarity_measure == "dtw") {
        return dtw_distance(a, b);
    }
    return euclidean_distance(a, b);
}

int KNN::predict(const vector<double>& query, const TimeSeriesDataset& trainData) const {
    int n = trainData.getSize();

    if (n == 0) {
        return 0;
    }

    vector<double> dists(n);
    vector<int> labs(n);

    for (int i = 0; i < n; i++) {
        dists[i] = distance(query, trainData.getSeries(i));
        labs[i] = trainData.getLabel(i);
    }

    vector<int> neighborLabels;

    for (int c = 0; c < k; c++) {
        int best = 0;
        double bestDist = 1e18;
        for (int i = 0; i < n; i++) {
            if (dists[i] < bestDist) {
                bestDist = dists[i];
                best = i;
            }
        }
        neighborLabels.push_back(labs[best]);
        dists[best] = 1e18;
    }

    int bestLabel = neighborLabels[0];
    int bestCount = -1;

    for (int i = 0; i < (int)neighborLabels.size(); i++) {
        int count = 0;
        for (int j = 0; j < (int)neighborLabels.size(); j++) {
            if (neighborLabels[i] == neighborLabels[j]) {
                count++;
            }
        }
        if (count > bestCount) {
            bestCount = count;
            bestLabel = neighborLabels[i];
        }
    }

    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const vector<int>& ground_truth) const {
    int n = testData.getSize();

    if (n == 0) {
        return 0.0;
    }

    double correct = 0;
    for (double i = 0; i < n; i++) {
        double predicted = predict(testData.getSeries(i), trainData);
        if (predicted == ground_truth[i]) {
            correct++;
        }
    }

    return correct / n;
}
