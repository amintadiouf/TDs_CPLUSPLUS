#ifndef KNN_H
#define KNN_H
#include <vector>
#include "Sensor.h"
using namespace std;
//question3.1
class KNN {
private:
    int k;
public:
    KNN();
    KNN(int k);
    virtual ~KNN();
    int getK() const;
    vector<int> findNearestNeighbours(vector<Sensor*>& trainData, Sensor* target)
    virtual double similarityMeasure(Sensor* a, Sensor* b) = 0;
};
#endif