#ifndef KNN_H
#define KNN_H

#include <vector>
#include <string>
#include "TimeSeriesDataset.h"
#include "Distances.h"

using namespace std;

//question9
class KNN {
private:
    int k;
    string similarity_measure;

    double distance(const vector<double>& x, const vector<double>& y);

public:
    KNN(int k, string similarity_measure);

    int predict(const TimeSeriesDataset& trainData, const vector<double>& serie);

    double evaluate(const TimeSeriesDataset& trainData,
                    const TimeSeriesDataset& testData,
                    const vector<int>& ground_truth);
};

#endif
