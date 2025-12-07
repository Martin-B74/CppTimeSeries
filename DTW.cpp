//
// Created by Martin on 07/12/2025.
//

#include "DTW.h"

double dynamic_time_warping(const vector<double> &x, const vector<double> &y) {
    double DTW = 0.0;
    double d = 0.0;
    size_t L = x.size();

    double D[L+1][L+1];
    D[0][0] = 0.0;
    for (int i=0; i<=L; i++) {
        D[i][0] =  numeric_limits<double>::infinity();
    }
    for (int j=0; j<=L; j++) {
        D[0][j] =  numeric_limits<double>::infinity();
    }

    for (int i=1; i<=L; i++) {
        for (int j=1; j<=L; j++) {
            d = (x[i] - y[j])*(x[i] - y[j]);
            D[i][j] = d + min(D[i-1][j], min(D[i][j-1], D[i-1][j-1]));
        }
    }
    return sqrt(D[L][L]);
}