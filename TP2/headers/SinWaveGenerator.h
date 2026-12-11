#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

using namespace std;

#include "TimeSeriesGenerator.h"

    class SinWaveGenerator : public TimeSeriesGenerator {
    protected:
        double A;
        double w;
        double phase;

public:
        SinWaveGenerator();
        SinWaveGenerator(int seed);
        SinWaveGenerator(double, double, double);
        SinWaveGenerator(double, double, double, int seed);
        vector<double> generateTimeSeries(int);

};

#endif