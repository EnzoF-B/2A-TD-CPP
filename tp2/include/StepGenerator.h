#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <cstdlib>
#include "include/TimeSeriesGenerator.h"

class StepGenerator : public TimeSeriesGenerator{
public:
    std::vector<double> generateTimeSeries(int size) override;
    StepGenerator() = default;
    StepGenerator(int seed, double _p): TimeSeriesGenerator(seed), p(_p) {}
    ~StepGenerator() override = default;
    static void printTimeSeries(const std::vector<double> vect);
protected:
    double p = 0.5;
};

#endif