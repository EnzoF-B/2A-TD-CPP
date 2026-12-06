#include <iostream>
#include <vector>
#include <cmath>
#include "include/SinWaveGenerator.h"

std::vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    std::vector<double> vect;
    if (size <= 0) {
        return vect;
    }
    while (static_cast<int>(vect.size()) < size) {
        const double t = static_cast<double>(vect.size());
        const double value = a * std::sin(omega * t + phi);
        vect.push_back(value);
    }
    return vect;
}