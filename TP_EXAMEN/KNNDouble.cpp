#include "KNNDouble.h"
#include <cmath>
//question3.2
KNNDouble::KNNDouble()
    : KNN(){}
KNNDouble::KNNDouble(int k)
    : KNN(k){}
double KNNDouble::similarityMeasure(Sensor* a, Sensor* b) {
    double dRate = a->getSamplingRateHz() - b->getSamplingRateHz();
    double dPower = a->getPowerDrawMw() - b->getPowerDrawMw();
    return sqrt(dRate * dRate + dPower * dPower);
}