#include "../headers/TimeSeriesDataset.h"
#include <cmath>

using namespace std;

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain)
:znormalise(_znormalize),isTrain(_isTrain),maxLength(0),numberOfSamples(0){}

void TimeSeriesDataset::addTimeSeries(const vector<double>& series, int label){
    vector<double> s = series;

    if (znormalise) {
        s = zNormalize(series);
    }

    data.push_back(s);
    labels.push_back(label);

    numberOfSamples++;

    if ((int)s.size() > maxLength) {
        maxLength = (int)s.size();
    }
}

double TimeSeriesDataset::mean(const vector<double>& series){
    double sum = 0.0;
    for (double v : series) {
        sum += v;
    }

    return sum / series.size();
}

double TimeSeriesDataset::stddev(const vector<double>& series, double m){
    double sum = 0.0;
    for (double v : series) {
        double diff = v - m;
        sum += diff * diff;
    }

    double variance = sum / series.size();
    return sqrt(variance);
}

vector<double> TimeSeriesDataset::zNormalize(const vector<double>& series){
    vector<double> result;
    result.reserve(series.size());

    double m = mean(series);
    double s = stddev(series, m);

    if (s == 0.0) {
        return series;
    }

    for (double v : series) {
        double z = (v - m) / s;
        result.push_back(z);
    }

    return result;
}

const vector<double>& TimeSeriesDataset::getSeries(int index) const{
    return data[index];
}

int TimeSeriesDataset::getLabel(int index) const{
    return labels[index];
}

int TimeSeriesDataset::getSize() const{
    return numberOfSamples;
}

int TimeSeriesDataset::getMaxLength() const{
    return maxLength;
}
