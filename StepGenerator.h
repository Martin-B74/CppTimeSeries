//
// Created by Martin on 24/11/2025.
//

#ifndef TD2_STEPGENERATOR_H
#define TD2_STEPGENERATOR_H

#include "TimeSeriesGenerator.h"

class StepGenerator : TimeSeriesGenerator {
public:
    StepGenerator();
    StepGenerator(int _seed);
    ~StepGenerator() = default;

    vector<double> generateTimeSeries(int taille) override;
};


#endif //TD2_STEPGENERATOR_H