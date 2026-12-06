#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include <iostream>
#include <vector>
#include "include/TimeSeriesGenerator.h"

class SinWaveGenerator: public TimeSeriesGenerator {
public:
    std::vector<double> generateTimeSeries(int size) override;
    SinWaveGenerator() = default;
    SinWaveGenerator(int seed, double _a, double _omega, double _phi): TimeSeriesGenerator(seed) {}
    ~SinWaveGenerator() override = default;
    static void printTimeSeries(const std::vector<double> vect);
protected:
    double a=1.0;
    double omega=1.0;
    double phi=0.0;
};

#endif