#include "../headers/SinWaveGenerator.h"

#include <cmath>

using namespace std;

SinWaveGenerator::SinWaveGenerator()
: TimeSeriesGenerator(), A(1.0), w(1.0), phase(0.0) {}

SinWaveGenerator::SinWaveGenerator(int _seed)
: TimeSeriesGenerator(_seed), A(1.0), w(1.0), phase(0.0) {}

SinWaveGenerator::SinWaveGenerator(double _A, double _w, double _p)
: TimeSeriesGenerator(), A(_A), w(_w), phase(_p) {}

SinWaveGenerator::SinWaveGenerator(double _A, double _w, double _p, int _seed)
: TimeSeriesGenerator(_seed), A(_A), w(_w), phase(_p) {}

vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    srand(seed);
    vector<double> res;
    res.reserve(size);
    for (int i = 0; i < size; i++) {
        double x = i;
        double val = A * sin(w * x + phase);
        res.push_back(val);
    }

    return res;
}
