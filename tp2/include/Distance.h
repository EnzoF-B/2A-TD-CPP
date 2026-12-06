#ifndef DISTANCE_H
#define DISTANCE_H

#include <vector>

class Distance{
public:
    static double euclidianDistance(const std::vector<double>& a, const std::vector<double>& b);
    static double dtw(const std::vector<double>& a, const std::vector<double>& b);
};

#endif