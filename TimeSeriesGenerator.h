//
// Created by Martin on 24/11/2025.
//

#ifndef TD2_TIMESERIESGENERATOR_H
#define TD2_TIMESERIESGENERATOR_H

#include <iostream>
#include <vector>
using namespace std;

class TimeSeriesGenerator {
private:
    int seed;

public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int _seed);
    virtual ~TimeSeriesGenerator() = default;

    virtual vector<double> generateTimeSeries(int taille)=0;
    void printTimeSeries(const vector<double>& timeSerie);
};


#endif //TD2_TIMESERIESGENERATOR_H