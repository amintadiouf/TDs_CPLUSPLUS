#ifndef DISTANCES_H
#define DISTANCES_H

#include <vector>

using namespace std;

//question6
double euclidean_distance(const vector<double>& x, const vector<double>& y);

//question7
double dtw(const vector<double>& x, const vector<double>& y);

//question8 bonus
double edr(const vector<double>& x, const vector<double>& y, double epsilon);

#endif
