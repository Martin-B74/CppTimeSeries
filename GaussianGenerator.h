//
// Created by Martin on 24/11/2025.
//

#ifndef TD2_GAUSSIANGENERATOR_H
#define TD2_GAUSSIANGENERATOR_H

#include <cmath>
#include "TimeSeriesGenerator.h"

class GaussianGenerator : public TimeSeriesGenerator {
private:
    double moyenne;
    double ecartType;

public:
    GaussianGenerator();
    GaussianGenerator(int _seed, double _moyenne, double _ecartType);
    ~GaussianGenerator() = default;

    vector<double> generateTimeSeries(int) override;

private:
    double BoxMullerMethod() const;
};


#endif //TD2_GAUSSIANGENERATOR_H