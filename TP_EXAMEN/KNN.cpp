#include "KNN.h"
//question3.1
KNN::KNN():k(1){}
KNN::KNN(int k):k(k){}
KNN::~KNN(){}
int KNN::getK() const {
    return k;
}
vector<int> KNN::findNearestNeighbours(vector<Sensor*>& trainData, Sensor* target) {
    vector<int> result;
    int n = (int)trainData.size();
    if (target == nullptr || n == 0 || k <= 0) {
        return result;
    }
    vector<double> distances;
    for (int i = 0; i < n; i++) {
        distances.push_back(similarityMeasure(target, trainData[i]));
    }
    int nbNeighbours = k;
    if (nbNeighbours > n) {
        nbNeighbours = n;
    }
    vector<bool> used(n, false);
    for (int v = 0; v < nbNeighbours; v++) {
        int minIndex = -1;
        for (int i = 0; i < n; i++) {
            if (!used[i] && (minIndex == -1 || distances[i] < distances[minIndex])) {
                minIndex = i;
            }
        }
        used[minIndex] = true;
        result.push_back(minIndex);
    }
    return result;
}