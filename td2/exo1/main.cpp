#include <iostream>
#include <vector>
#include "LinearSearch.h"
#include "JumpSearch.h"
#include "BinarySearch.h"

int main() {
    std::vector<int> v;
    for (int i = 0; i < 20; i++) {
        v.push_back(i * 3);          //0, 3, 6, ..., 57 (trié)
    }    
    LinearSearch lin;
    JumpSearch jump;
    BinarySearch bin;
    SearchingAlgorithm* algos[] = {&lin, &jump, &bin};
    const char* noms[] = {"LinearSearch", "JumpSearch", "BinarySearch"};
    int cibles[] = {27, 57, 10};     //10 n'est pas dedans

    for (int a = 0; a < 3; a++) {
        std::cout << "=== " << noms[a] << " ===" << std::endl;
        for (int c = 0; c < 3; c++) {
            int res = algos[a]->search(v, cibles[c]);
            algos[a]->displaySearchResults(std::cout, res, cibles[c]);
        }
    }
    return 0;
}
