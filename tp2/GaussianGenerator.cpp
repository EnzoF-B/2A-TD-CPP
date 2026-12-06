#include <iostream>
#include <vector>
#include <cmath>
#include <cstdlib>
#include "include/TimeSeriesGenerator.h"
#include "include/GaussianGenerator.h"

std::vector<double> GaussianGenerator::generateTimeSeries(int size) {
    std::vector<double> vect;
    if (size <= 0) {
        return vect;
        //une série ne peut pas avoir un nombre d'éléments négatif
    }

    constexpr double pi = 3.14159265358979323846;
    constexpr double denom = static_cast<double>(RAND_MAX) + 1.0;
    //pour forcer le dénominateur à être de type double

    while (static_cast<int>(vect.size()) < size) {
        const double u1 = (static_cast<double>(rand()) + 1.0) / denom;
        const double u2 = (static_cast<double>(rand()) + 1.0) / denom; 

        const double z1 = std::sqrt((-2.0)*std::log(u1))*std::cos(2*pi*u2);
        const double z2 = std::sqrt((-2.0)*std::log(u1))*std::sin(2*pi*u2);

        vect.push_back(static_cast<double>(mean) + static_cast<double>(sd) * z1);
        if (static_cast<int>(vect.size()) < size) {
            vect.push_back(static_cast<double>(mean) + static_cast<double>(sd) * z2);
        }
        //si on arrive à a-1 on peut rajouter z2 sinon non
    }
    return vect;
};

