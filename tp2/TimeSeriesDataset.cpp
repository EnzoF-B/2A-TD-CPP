#include <algorithm>
#include <cmath>
#include <vector>
#include "include/TimeSeriesDataset.h"

std::vector<double> TimeSeriesDataset::zNormalizeSeries(const std::vector<double>& series) const {
    if (series.empty()) {
        return {};
    }
    const double n = static_cast<double>(series.size());
    double sum = 0.0;
    for (double val : series) {
        sum += val;
    }
    const double mean = sum / n;

    double sqDiffSum = 0.0;             //squarred difference sum
    for (double val : series) {
        const double diff = val - mean; //variance
        sqDiffSum += diff * diff;       //carré + somme 
    }
    const double sd = std::sqrt(sqDiffSum / n);

    std::vector<double> normalized;
    normalized.reserve(series.size());
    for (double val : series) {
        if (sd > 0.0) {
            normalized.push_back((val - mean) / sd);
        } else {
            normalized.push_back(0.0);
        }
    }
    return normalized;
}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& series, int label) {
    const std::vector<double> toAdd = znormalize ? zNormalizeSeries(series) : series;

    for (double val : toAdd) {
        data.push_back(val);
    }

    labels.push_back(label);
    numberOfSamples += 1;
    maxLength = std::max(maxLength, static_cast<int>(series.size()));
}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& series) {
    const std::vector<double> toAdd = znormalize ? zNormalizeSeries(series) : series;

    for (double val : toAdd) {
        data.push_back(val);
    }

    numberOfSamples += 1;
    if (static_cast<int>(series.size()) > maxLength) {
        maxLength = static_cast<int>(series.size());
    }
}