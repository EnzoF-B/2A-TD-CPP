#include <iostream>
#include <vector>
#include "include/StepGenerator.h"

std::vector<double> StepGenerator::generateTimeSeries(int size) {
    std::vector<double> vect;
    if (size <= 0) {
        return vect;
    }

    constexpr double denom = static_cast<double>(RAND_MAX) + 1.0;
    const double u_init = 0;
    vect.push_back(u_init);

    while (static_cast<int>(vect.size()) < size) {
        const double u = (static_cast<double>((rand()) + 1.0) / denom);
        if (u < p) {
            const double new_u = static_cast<double>(rand() % 101); 
            //modulo 100 pour avoir un nombre dans [0,100]
            vect.push_back(new_u);
        }
        else {
            vect.push_back(vect.back());
        }
    }

    return vect;
}