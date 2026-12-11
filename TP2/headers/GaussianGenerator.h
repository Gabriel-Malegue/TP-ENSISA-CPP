#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

using namespace std;

#include "TimeSeriesGenerator.h"

class GaussianGenerator : public TimeSeriesGenerator {
private:
    double mean;
    double stddev;

    double generateRand();

public:
    GaussianGenerator();
    GaussianGenerator(int seed);
    GaussianGenerator(double mean, double stddev, int seed);

    vector<double> generateTimeSeries(int size);
};

#endif
