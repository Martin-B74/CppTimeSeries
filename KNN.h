//
// Created by Martin on 07/12/2025.
//

#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>

#include "TimeSeriesDataset.h"
using namespace std;


class KNN {
private:
    int k;
    string similarity_measure;

public:
    KNN(int _k, const string &_sm);
    virtual ~KNN() = default;

    double evaluate(const TimeSeriesDataset &trainData, const TimeSeriesDataset &testData, const vector<int> &ground_truth);
};


#endif //KNN_H