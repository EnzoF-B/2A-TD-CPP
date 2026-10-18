#include "JumpSearch.h"

int JumpSearch::search(const std::vector<int>& v, int target) {
    numberComparisons = 0;
    int n = (int)v.size();
    if (n == 0) return -1;
    int m = 1;
    while ((m + 1) * (m + 1) <= n) m++;
    int prev = 0, step = m;
    while (prev < n) {
        int idx = (step < n ? step : n) - 1;
        numberComparisons++;
        if (v[idx] < target) {
            prev = step;
            step += m;
        } else {
            break;
        }
    }
    if (prev >= n) return -1;
    int fin = (step < n ? step : n);
    for (int i = prev; i < fin; i++) {
        numberComparisons++;
        if (v[i] == target)
            return i;
    }
    return -1;
}
