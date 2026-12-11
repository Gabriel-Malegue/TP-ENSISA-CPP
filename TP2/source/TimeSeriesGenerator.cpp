#include "../headers/TimeSeriesGenerator.h"

#include <iostream>

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator()
: seed(42) {}

TimeSeriesGenerator::TimeSeriesGenerator(int seed)
: seed(seed) {}

TimeSeriesGenerator::~TimeSeriesGenerator() {}

void TimeSeriesGenerator::printTimeSeries(const vector<double>& series){
    for (const double time : series)
    {
        cout << time << " ";
    }
}