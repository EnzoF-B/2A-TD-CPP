#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include <iostream>
#include <vector>
#include "include/TimeSeriesGenerator.h"

class GaussianGenerator: public TimeSeriesGenerator {
public:
    std::vector<double> generateTimeSeries(int size) override;
    GaussianGenerator() = default;
    GaussianGenerator(int seed, int _mean, int _sd)
        : TimeSeriesGenerator(seed), mean(_mean), sd(_sd) {}
    ~GaussianGenerator() override = default;                
    /*parce que le construct de gaussian est raccroché à celui de TimeSeriesGenerator, 
    donc le compil s'assure qu'il a bien de quoi s'accrocher avec override*/
    static void printTimeSeries(const std::vector<double> vect);

private:
    int mean;
    int sd; //standard deviation (écart type)
};

#endif