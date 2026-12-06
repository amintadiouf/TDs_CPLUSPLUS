#include "../headers/SinWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator() : TimeSeriesGenerator() {
    amplitude = 1.0;
    frequence = 1.0;
    phase = 0.0;
}

SinWaveGenerator::SinWaveGenerator(int seed, double amplitude, double frequence, double phase)
    : TimeSeriesGenerator(seed) {
    this->amplitude = amplitude;
    this->frequence = frequence;
    this->phase = phase;
}

vector<double> SinWaveGenerator::generateTimeSeries(int taille) {
    vector<double> serie;
    for (int x = 0; x < taille; x++) {
        serie.push_back(amplitude * sin(frequence * x + phase));
    }
    return serie;
}
