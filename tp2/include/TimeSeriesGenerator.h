#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <iostream>
#include <vector>
#include <string>

class TimeSeriesGenerator {
private:
    int seed;

public:
    virtual std::vector<double> generateTimeSeries(int size);
    static void printTimeSeries(const std::vector<double> vect);
    TimeSeriesGenerator() : seed(0) {};
    TimeSeriesGenerator(int _seed): seed(_seed){}
    virtual ~TimeSeriesGenerator() = default;

};

#endif