#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

using namespace std;


class TimeSeriesDataset {
    protected:
        bool znormalise;
        bool isTrain;
        vector<vector<double>> data;
        vector<int> labels;
        int maxLength;
        int numberOfSamples;
        double mean(const vector<double>& series);
        double stddev(const vector<double>& series, double mean);

    public:
        TimeSeriesDataset(bool znormalize, bool isTrain);
        
        void addTimeSeries(const vector<double>& series, int label = 0);

        vector<double> zNormalize(const vector<double>& series);

        const vector<double>& getSeries(int index) const;
        int getLabel(int index) const;

        int getSize() const;
        int getMaxLength() const;
};


#endif