#include "SearchingAlgorithm.h"

int SearchingAlgorithm::totalComparisons = 0;
int SearchingAlgorithm::totalSearch = 0;
double SearchingAlgorithm::averageComparisons = 0.0;

SearchingAlgorithm::SearchingAlgorithm() : numberComparisons(0) {}

SearchingAlgorithm::~SearchingAlgorithm() {}

void SearchingAlgorithm::displaySearchResults(std::ostream& os, int results, int target) {
    totalComparisons += numberComparisons;
    totalSearch++;
    averageComparisons = (double)totalComparisons / totalSearch;

    if (results == -1)
        os << "Element " << target << " non trouve";
    else
        os << "Element " << target << " trouve a l'indice " << results;
    os << " en " << numberComparisons << " comparaisons." << std::endl;
    os << "  Total comparaisons : " << totalComparisons
       << " | Nombre de recherches : " << totalSearch
       << " | Moyenne : " << averageComparisons << std::endl;
}
