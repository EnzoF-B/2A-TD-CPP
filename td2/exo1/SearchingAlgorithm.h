#ifndef SEARCHINGALGORITHM_H
#define SEARCHINGALGORITHM_H

#include <iostream>
#include <vector>

class SearchingAlgorithm {
protected:
    int numberComparisons;               //comparaisons de la recherche en cours
    static int totalComparisons;         //total sur toutes les instances
    static int totalSearch;              //nombre total de recherches
    static double averageComparisons;    //moyenne des comparaisons

public:
    SearchingAlgorithm();                //constructeur par défaut
    virtual ~SearchingAlgorithm();       //destructeur

    // Rend l'indice de target dans v, ou -1 s'il n'est pas trouvé
    virtual int search(const std::vector<int>& v, int target) = 0;

    void displaySearchResults(std::ostream& os, int results, int target);
};

#endif
