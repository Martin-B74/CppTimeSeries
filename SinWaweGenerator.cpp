//
// Created by Martin on 24/11/2025.
//

#include "SinWaweGenerator.h"

SinWaweGenerator::SinWaweGenerator():
TimeSeriesGenerator(), a(1), omega(1), phi(0)
{
}

SinWaweGenerator::SinWaweGenerator(int _seed, double _a, double _omega, double _phi):
TimeSeriesGenerator(_seed), a(_a), omega(_omega), phi(_phi)
{
}

vector<double> SinWaweGenerator::generateTimeSeries(int taille) {
    vector<double> timeSerie;
    for (int i=0; i<taille; i++) {
        timeSerie.push_back(a * sin(omega * i + phi));
    }
    return timeSerie;
}
