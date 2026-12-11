#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

using namespace std;

#include "TimeSeriesGenerator.h"

class StepGenerator : public TimeSeriesGenerator {
private:
    double generateRand();

public:
    StepGenerator();
    StepGenerator(int seed);

    vector<double> generateTimeSeries(int size);
};

#endif
