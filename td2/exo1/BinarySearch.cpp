#include "BinarySearch.h"

int BinarySearch::search(const std::vector<int>& v, int target) {
    numberComparisons = 0;
    int low = 0, high = (int)v.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        numberComparisons++;
        if (v[mid] == target)
            return mid;
        else if (v[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
