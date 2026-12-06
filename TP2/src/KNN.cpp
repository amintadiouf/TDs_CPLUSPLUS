#include "../headers/KNN.h"
#include <iostream>

KNN::KNN(int k, string similarity_measure) {
    this->k = k;
    this->similarity_measure = similarity_measure;
}

double KNN::distance(const vector<double>& x, const vector<double>& y) {
    if (similarity_measure == "dtw") {
        return dtw(x, y);
    } else if (similarity_measure == "edr") {
        return edr(x, y, 0.5);
    } else if (similarity_measure == "euclidean_distance") {
        return euclidean_distance(x, y);
    } else {
        cout << "Mesure inconnue : " << similarity_measure
             << ", on utilise la distance euclidienne" << endl;
        return euclidean_distance(x, y);
    }
}

int KNN::predict(const TimeSeriesDataset& trainData, const vector<double>& serie) {
    int n = trainData.getNumberOfSamples();

    vector<double> distances;
    for (int i = 0; i < n; i++) {
        distances.push_back(distance(serie, trainData.getSerie(i)));
    }

    int nbVoisins = k;
    if (nbVoisins > n) {
        nbVoisins = n;
    }
    vector<bool> dejaPris(n, false);
    vector<int> labelsVoisins;

    for (int v = 0; v < nbVoisins; v++) {
        int indiceMin = -1;
        for (int i = 0; i < n; i++) {
            if (!dejaPris[i] && (indiceMin == -1 || distances[i] < distances[indiceMin])) {
                indiceMin = i;
            }
        }
        dejaPris[indiceMin] = true;
        labelsVoisins.push_back(trainData.getLabel(indiceMin));
    }

    //vote majoritaire
    int meilleurLabel = -1;
    int meilleurCompte = 0;
    for (int a = 0; a < (int)labelsVoisins.size(); a++) {
        int compte = 0;
        for (int b = 0; b < (int)labelsVoisins.size(); b++) {
            if (labelsVoisins[b] == labelsVoisins[a]) {
                compte++;
            }
        }
        if (compte > meilleurCompte) {
            meilleurCompte = compte;
            meilleurLabel = labelsVoisins[a];
        }
    }
    return meilleurLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const vector<int>& ground_truth) {
    int n = testData.getNumberOfSamples();
    if (n == 0) {
        return 0;
    }

    int bonnes = 0;
    for (int i = 0; i < n; i++) {
        int prediction = predict(trainData, testData.getSerie(i));
        if (prediction == ground_truth[i]) {
            bonnes++;
        }
    }
    return (double)bonnes / n;
}
