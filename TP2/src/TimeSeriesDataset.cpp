#include "../headers/TimeSeriesDataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain) {
    this->znormalize = znormalize;
    this->isTrain = isTrain;
    maxLength = 0;
    numberOfSamples = 0;
}

vector<double> TimeSeriesDataset::normaliser(const vector<double>& serie) {
    int L = serie.size();
    vector<double> resultat;
    if (L == 0) {
        return resultat;
    }

    double moyenne = 0;
    for (int i = 0; i < L; i++) {
        moyenne += serie[i];
    }
    moyenne = moyenne / L;

    double variance = 0;
    for (int i = 0; i < L; i++) {
        variance += (serie[i] - moyenne) * (serie[i] - moyenne);
    }
    variance = variance / L;
    double ecartType = sqrt(variance);

    for (int i = 0; i < L; i++) {
        if (ecartType == 0) {
            resultat.push_back(0);
        } else {
            resultat.push_back((serie[i] - moyenne) / ecartType);
        }
    }
    return resultat;
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& serie, int label) {
    if (znormalize) {
        data.push_back(normaliser(serie));
    } else {
        data.push_back(serie);
    }
    labels.push_back(label);

    numberOfSamples++;
    if ((int)serie.size() > maxLength) {
        maxLength = serie.size();
    }
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& serie) {
    addTimeSeries(serie, -1);
}

vector<double> TimeSeriesDataset::getSerie(int i) const {
    return data[i];
}

int TimeSeriesDataset::getLabel(int i) const {
    return labels[i];
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

int TimeSeriesDataset::getMaxLength() const {
    return maxLength;
}

bool TimeSeriesDataset::getIsTrain() const {
    return isTrain;
}
