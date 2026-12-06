#include <vector>
#include <cmath>
#include <limits>
#include <algorithm>
#include <stdexcept>
#include "include/Distance.h"

double Distance::euclidianDistance(const std::vector<double>& a, const std::vector<double>& b){
    if (a.size() != b.size()) {
        throw std::invalid_argument("Les deux séries doivent avoir la même longueur");
    }

    double sumSq = 0;
    for(int i = 0; i <a.size(); ++i) {  //pre incrémentation
        const double diff = a[i] - b[i];
        sumSq += diff * diff;
    }
    return std::sqrt(sumSq);
}

double Distance::dtw(const std::vector<double>& a, const std::vector<double>& b) {
    const unsigned int n = a.size();
    const unsigned int m = b.size();

    if (n == 0 && m == 0) return 0;
    if (n == 0 || m == 0) return std::numeric_limits<double>::infinity(); //+infini

    const double inf = std::numeric_limits<double>::infinity();
    std::vector<std::vector<double>> dp(n+1, std::vector<double>(m+1,inf));
    dp[0][0] = 0;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            const double diff = a[i-1] - b[j-1];
            const double cost = diff * diff;
            const double minPrev = std::min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]});
            dp[i][j] = cost + minPrev;
        }
    }
    return std::sqrt(dp[n][m]);
}