#include "../headers/Distances.h"
#include <cmath>

double min3(double a, double b, double c) {
    double m = a;
    if (b < m) m = b;
    if (c < m) m = c;
    return m;
}

double euclidean_distance(const vector<double>& x, const vector<double>& y) {
    int L = x.size();
    if ((int)y.size() < L) {
        L = y.size();
    }

    double somme = 0;
    for (int i = 0; i < L; i++) {
        somme += (x[i] - y[i]) * (x[i] - y[i]);
    }
    return sqrt(somme);
}

double dtw(const vector<double>& x, const vector<double>& y) {
    int n = x.size();
    int m = y.size();
    double INF = 1e18;

    vector<vector<double> > D(n + 1, vector<double>(m + 1, INF));
    D[0][0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            double d = (x[i - 1] - y[j - 1]) * (x[i - 1] - y[j - 1]);
            D[i][j] = d + min3(D[i][j - 1],
                               D[i - 1][j],
                               D[i - 1][j - 1]);
        }
    }
    return sqrt(D[n][m]);
}

double edr(const vector<double>& x, const vector<double>& y, double epsilon) {
    int n = x.size();
    int m = y.size();

    vector<vector<double> > E(n + 1, vector<double>(m + 1, 0));
    for (int i = 0; i <= n; i++) E[i][0] = i;
    for (int j = 0; j <= m; j++) E[0][j] = j;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int cout_sub = 1;
            if (fabs(x[i - 1] - y[j - 1]) <= epsilon) {
                cout_sub = 0;
            }
            E[i][j] = min3(E[i - 1][j - 1] + cout_sub,
                           E[i - 1][j] + 1,
                           E[i][j - 1] + 1);
        }
    }
    return E[n][m];
}
