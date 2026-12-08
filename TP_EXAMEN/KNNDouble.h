#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H
#include "KNN.h"
//question3.2
class KNNDouble : public KNN {
public:
    KNNDouble();
    KNNDouble(int k);
    double similarityMeasure(Sensor* a, Sensor* b) override;
};
#endif