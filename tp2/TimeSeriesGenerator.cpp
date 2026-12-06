#include <iostream>
#include <vector>
#include <string>
#include "include/TimeSeriesGenerator.h"

void TimeSeriesGenerator::printTimeSeries(std::vector<double> vect) {
    for (double i : vect) {
        std::cout << i << " ";
    }
    std::cout << "\n";
}

std::vector<double> TimeSeriesGenerator::generateTimeSeries(int size) {
    return std::vector<double>(size, 0.0);
}

