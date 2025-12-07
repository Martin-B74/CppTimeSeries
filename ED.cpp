//
// Created by Martin on 07/12/2025.
//

#include "ED.h"

double euclidean_distance(const vector<double> &x, const vector<double> &y) {
    double ED = 0.0;

    for (int i=0; i < x.size(); ++i) {
        double xi = x[i];
        double yi = y[i];

        ED += (xi - yi)*(xi - yi);
    }

    ED = sqrt(ED);

    return ED;
}