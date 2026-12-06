#include "../headers/GaussianGenerator.h"
#include <cmath>
#include <cstdlib>

GaussianGenerator::GaussianGenerator() : TimeSeriesGenerator() {
    moyenne = 0.0;
    ecartType = 1.0;
}

GaussianGenerator::GaussianGenerator(int seed, double moyenne, double ecartType)
    : TimeSeriesGenerator(seed) {
    this->moyenne = moyenne;
    this->ecartType = ecartType;
}

vector<double> GaussianGenerator::generateTimeSeries(int taille) {
    vector<double> serie;
    const double PI = 3.14159265358979;

    for (int i = 0; i < taille; i++) {
        double u1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = (rand() + 1.0) / (RAND_MAX + 1.0);

        //box-muller
        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * PI * u2);

        serie.push_back(moyenne + ecartType * z);
    }
    return serie;
}
