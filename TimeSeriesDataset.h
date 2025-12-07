//
// Created by Martin on 24/11/2025.
//

#ifndef TD2_TIMESERIESDATASET_H
#define TD2_TIMESERIESDATASET_H

#include <cmath>
#include <vector>
using namespace std;

class TimeSeriesDataset {
private:
    bool znormalise;
    bool isTrain;
    vector<vector<double>> data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;

public:
    TimeSeriesDataset(bool _znormalise, bool _isTrain);
    virtual ~TimeSeriesDataset() = default;

    vector<double> zNormalize(const vector<double> &series);

    void addTimeSeries(const vector<double> &serie, int label=-1);

    vector<vector<double>> getData() const;
    vector<int> getLabels() const;


};


#endif //TD2_TIMESERIESDATASET_H