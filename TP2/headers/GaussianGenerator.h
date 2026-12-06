#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "TimeSeriesGenerator.h"

//question2
class GaussianGenerator : public TimeSeriesGenerator {
private:
    double moyenne;
    double ecartType;

public:
    GaussianGenerator();
    GaussianGenerator(int seed, double moyenne, double ecartType);

    vector<double> generateTimeSeries(int taille);
};

#endif
