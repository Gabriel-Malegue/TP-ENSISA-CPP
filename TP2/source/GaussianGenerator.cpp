#include "../headers/GaussianGenerator.h"

#include <cmath>
#include <cstdlib>

using namespace std;

double GaussianGenerator::generateRand() {
    return (rand() + 1.0) / (RAND_MAX + 2.0);
}

GaussianGenerator::GaussianGenerator()
: TimeSeriesGenerator(), mean(0.0), stddev(1.0) {}

GaussianGenerator::GaussianGenerator(int _seed)
: TimeSeriesGenerator(_seed), mean(0.0), stddev(1.0) {}

GaussianGenerator::GaussianGenerator(double mean, double stddev, int seed)
: TimeSeriesGenerator(seed), mean(mean), stddev(stddev) {}

vector<double> GaussianGenerator::generateTimeSeries(int size) {
    srand(seed);
    vector<double> res{};
    double z1;
    double z2;

    for (int i = 0; i < (size + 1) / 2; i++) {
        double u1 = generateRand();
        double u2 = generateRand();

        z1 = sqrt(-2 * log(u1)) * cos(2 * acos(-1) * u2);
        z2 = sqrt(-2 * log(u1)) * sin(2 * acos(-1) * u2);

        res.push_back(mean + stddev * z1);
        res.push_back(mean + stddev * z2);
    }

    if ((int)res.size() > size) {
        res.pop_back();
    }

    return res;
}

