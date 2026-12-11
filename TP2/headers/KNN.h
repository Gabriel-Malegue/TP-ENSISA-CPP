#ifndef KNN_H
#define KNN_H

#include <vector>
#include <string>
#include "TimeSeriesDataset.h"

using namespace std;

class KNN {
private:
    int k;
    string similarity_measure;

    double distance(const vector<double>& a, const vector<double>& b) const;

public:
    KNN(int k, const string& similarity_measure);

    int predict(const vector<double>& query, const TimeSeriesDataset& trainData) const;
    double evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData) const;
    double evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const vector<int>& ground_truth) const;
};

#endif
