//
// Created by Martin on 07/12/2025.
//

#include "ED.h"
#include "DTW.h"
#include "KNN.h"
#include "TimeSeriesDataset.h"
#include <iostream>
#include <map>
#include <algorithm>

using namespace std;

KNN::KNN(int _k, const string &_sm):
k(_k), similarity_measure(_sm)
{
}

double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const vector<int>& ground_truth) {
    int correct_predictions = 0;

    const vector<vector<double>>& trainSamples = trainData.getData();
    const vector<int>& trainLabels = trainData.getLabels();

    const vector<vector<double>>& testSamples = testData.getData();

    for (size_t i = 0; i < testSamples.size(); ++i) {

        vector<pair<double, int>> distances;
        distances.reserve(trainSamples.size());

        for (size_t j = 0; j < trainSamples.size(); ++j) {
            double dist = 0.0;

            if (similarity_measure == "dtw") {
                dist = dynamic_time_warping(testSamples[i], trainSamples[j]);
            } else if (similarity_measure == "euclidean_distance") {
                dist = euclidean_distance(testSamples[i], trainSamples[j]);
            }

            distances.push_back({dist, trainLabels[j]});
        }

        sort(distances.begin(), distances.end());

        map<int, int> class_counts;
        for (int n = 0; n < k && n < (int)distances.size(); ++n) {
            int label = distances[n].second;
            class_counts[label]++;
        }

        int predicted_label = -1;
        int max_votes = -1;

        for (auto const& [label, count] : class_counts) {
            if (count > max_votes) {
                max_votes = count;
                predicted_label = label;
            }
        }

        if (predicted_label == ground_truth[i]) {
            correct_predictions++;
        }
    }

    // 6. Retourner l'accuracy
    if (testSamples.empty()) return 0.0;
    return static_cast<double>(correct_predictions) / static_cast<double>(testSamples.size());
}