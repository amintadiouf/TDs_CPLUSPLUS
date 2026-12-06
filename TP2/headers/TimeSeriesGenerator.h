#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <vector>
#include <iostream>
#include <cstdlib>

using namespace std;

//question1
class TimeSeriesGenerator {
protected:
    int seed;

public:
    TimeSeriesGenerator() {
        seed = 0;
        srand(seed);
    }

    TimeSeriesGenerator(int seed) {
        this->seed = seed;
        srand(seed);
    }

    virtual ~TimeSeriesGenerator() {}

    virtual vector<double> generateTimeSeries(int taille) = 0;

    static void printTimeSeries(const vector<double>& serie) {
        cout << "[ ";
        for (int i = 0; i < (int)serie.size(); i++) {
            cout << serie[i];
            if (i != (int)serie.size() - 1) {
                cout << ", ";
            }
        }
        cout << " ]" << endl;
    }
};

#endif
