#include "include/KNN.h"
#include "include/Distance.h"
#include <algorithm>
#include <map>
#include <stdexcept>
#include <utility>
#include <vector>

double KNN::computeDistance(const std::vector<double>& a, const std::vector<double>& b) const {
    if (similarity_measure == "euclidean_distance" || similarity_measure == "euclidean") {
        return Distance::euclidianDistance(a, b);
    }
    if (similarity_measure == "dtw") {
        return Distance::dtw(a, b);
    }
    throw std::invalid_argument("Mesure de similarite inconnue : " + similarity_measure);
}

int KNN::predictSingle(const TimeSeriesDataset& trainData, const std::vector<double>& sample) const {
    const int nTrain = trainData.getNumberOfSamples();
    const int len = trainData.getMaxLength();
    const std::vector<double>& flatData = trainData.getData();
    const std::vector<int>& trainLabels = trainData.getLabels();

    std::vector<std::pair<double, int>> distances;

    for (int i = 0; i < nTrain; ++i) {
        std::vector<double> trainSeries;
        const int start = i * len;
        for (int j = 0; j < len; ++j) {
            trainSeries.push_back(flatData[start + j]);
        }

        const double dist = computeDistance(sample, trainSeries);
        distances.push_back(std::make_pair(dist, trainLabels[i]));
    }

    std::sort(distances.begin(), distances.end(),
            [](const std::pair<double, int>& lhs, const std::pair<double, int>& rhs) {return lhs.first < rhs.first;});

    std::map<int, int> votes;
    const int nDist = static_cast<int>(distances.size());
    int neighbors = k;
    if (neighbors > nDist) {
        neighbors = nDist;
    }

    for (int i = 0; i < neighbors; ++i) {
        const int lbl = distances[i].second;
        if (votes.count(lbl) == 0) {
            votes[lbl] = 1;
        } else {
            votes[lbl] = votes[lbl] + 1;
        }
    }

    int bestLabel = -1;
    int maxVotes = -1;
    for (std::map<int, int>::iterator it = votes.begin(); it != votes.end(); ++it) {
        if (it->second > maxVotes) {
            maxVotes = it->second;
            bestLabel = it->first;
        }
    }

    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const std::vector<int>& ground_truth) const {
    const int nTest = testData.getNumberOfSamples();
    if (nTest == 0 || static_cast<int>(ground_truth.size()) != nTest) {
        return 0.0;
    }

    const int len = testData.getMaxLength();
    const std::vector<double>& flatData = testData.getData();
    int correct = 0;

    for (int i = 0; i < nTest; ++i) {
        std::vector<double> testSeries;
        const int start = i * len;
        for (int j = 0; j < len; ++j) {
            testSeries.push_back(flatData[start + j]);
        }

        const int trueLabel = ground_truth[i];
        const int predLabel = predictSingle(trainData, testSeries);
        if (predLabel == trueLabel) {
            ++correct;
        }
    }

    return static_cast<double>(correct) / static_cast<double>(nTest);
}