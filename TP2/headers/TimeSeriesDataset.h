#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

using namespace std;

//question5
class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;
    vector<vector<double> > data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;

    vector<double> normaliser(const vector<double>& serie);

public:
    TimeSeriesDataset(bool znormalize, bool isTrain);

    void addTimeSeries(const vector<double>& serie, int label);
    //pour le jeu de test
    void addTimeSeries(const vector<double>& serie);

    vector<double> getSerie(int i) const;
    int getLabel(int i) const;
    int getNumberOfSamples() const;
    int getMaxLength() const;
    bool getIsTrain() const;
};

#endif
