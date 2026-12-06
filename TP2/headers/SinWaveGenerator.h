#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "TimeSeriesGenerator.h"

//question4
class SinWaveGenerator : public TimeSeriesGenerator {
private:
    double amplitude;
    double frequence;
    double phase;

public:
    SinWaveGenerator();
    SinWaveGenerator(int seed, double amplitude, double frequence, double phase);

    vector<double> generateTimeSeries(int taille);
};

#endif
