//
// Created by Martin on 24/11/2025.
//

#include "GaussianGenerator.h"

GaussianGenerator::GaussianGenerator():
TimeSeriesGenerator(), moyenne(0), ecartType(1)
{
    srand(static_cast<unsigned int>(time(nullptr)));
}

GaussianGenerator::GaussianGenerator(int _seed, double _moyenne, double _ecartType):
TimeSeriesGenerator(_seed), moyenne(_moyenne), ecartType(_ecartType)
{
    srand(static_cast<unsigned int>(time(nullptr)));
}

double GaussianGenerator::BoxMullerMethod() const {
    double u1 = (rand() + 1)/(RAND_MAX +2);
    double u2 = (rand() + 1)/(RAND_MAX +2);

    double z = sqrt(-2 * log(u1) ) * cos( 2 * numbers::pi * u2);

    return (moyenne + ecartType * z);
}


vector<double> GaussianGenerator::generateTimeSeries(int taille) {
    vector<double> timeSerie;
    for (int i=0; i<taille; i++) {
        timeSerie.push_back(BoxMullerMethod());
    }
    return timeSerie;
}