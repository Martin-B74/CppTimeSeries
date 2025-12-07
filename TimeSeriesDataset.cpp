//
// Created by Martin on 24/11/2025.
//

#include "TimeSeriesDataset.h"

#include <numeric>

TimeSeriesDataset::TimeSeriesDataset(bool _znormalise, bool _isTrain):
znormalise(_znormalise), isTrain(_isTrain)
{
}

vector<double> TimeSeriesDataset::zNormalize(const vector<double> &series)
{
    vector<double> result;
    result.reserve(series.size());

    double m = accumulate(series.begin(), series.end(), 0.0) / series.size();
    double s = sqrt(inner_product(series.begin(), series.end(), series.begin(), 0.0)/series.size() - m*m);

    if (s == 0) {
        // Tous les éléments sont identiques → série plate
        for (int i = 0; i < (int)series.size(); i++) {
            result.push_back(0.0);
        }
        return result;
    }

    for (double v : series) {
        double z = (v - m) / s;
        result.push_back(z);
    }

    return result;
}

void TimeSeriesDataset::addTimeSeries(const vector<double> &serie, int label) {
    if (znormalise) {
        data.push_back(zNormalize(serie));
    } else {
        data.push_back(serie);
    }
    labels.push_back(label);
}

vector<vector<double> > TimeSeriesDataset::getData() const {
    return data;
}

vector<int> TimeSeriesDataset::getLabels() const {
    return labels;
}



