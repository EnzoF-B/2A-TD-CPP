#include "LinearSearch.h"

int LinearSearch::search(const std::vector<int>& v, int target) {
    numberComparisons = 0;
    for (size_t i = 0; i < v.size(); i++) {
        numberComparisons++;
        if (v[i] == target)
            return (int)i;
    }
    return -1;
}
