//
// Created by Martin on 24/11/2025.
//

#include "TimeSeriesGenerator.h"

TimeSeriesGenerator::TimeSeriesGenerator():
seed(0)
{
}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed):
seed(_seed)
{
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> &timeSerie) {
    cout << "Time Serie :";
    for (double d:timeSerie) {
        cout << d;
    }
}
