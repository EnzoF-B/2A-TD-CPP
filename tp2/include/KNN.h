#ifndef KNN_H
#define KNN_H

#include <vector>
#include <cmath>
#include <string>
#include <algorithm>
#include "include/TimeSeriesDataset.h"


class KNN {
public:
    KNN(int _k, const std::string& _similarity_measure): k(_k), similarity_measure(_similarity_measure) {}
    double evaluate(const TimeSeriesDataset& trainData,
                    const TimeSeriesDataset& testData,
                    const std::vector<int>& ground_truth) const;
private:
    int k;
    std::string similarity_measure;

    double computeDistance(const std::vector<double>& a, const std::vector<double>& b) const;
    int predictSingle(const TimeSeriesDataset& trainData, const std::vector<double>& sample) const;
};

#endif