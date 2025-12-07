//
// Created by Martin on 24/11/2025.
//

#ifndef TD2_SINWAWEGENERATOR_H
#define TD2_SINWAWEGENERATOR_H

#include <cmath>
#include "TimeSeriesGenerator.h"

class SinWaweGenerator : TimeSeriesGenerator {
private:
    double a;
    double omega;
    double phi;

public:
    SinWaweGenerator();
    SinWaweGenerator(int _seed, double _a, double _omega, double _phi);
    ~SinWaweGenerator() = default;

    vector<double> generateTimeSeries(int taille) override;
};


#endif //TD2_SINWAWEGENERATOR_H