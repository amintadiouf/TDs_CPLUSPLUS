#ifndef SEARCHING_ALGORITHM_HPP
#define SEARCHING_ALGORITHM_HPP

#include <iostream>
#include <vector>
using namespace std;

class SearchingAlgorithm
{
protected:
    //q1
    int numberComparisons;
    static inline int totalComparisons = 0;
    static inline int totalSearch = 0;
    static inline double averageComparisons = 0.0;

public:
    //q2
    SearchingAlgorithm(): numberComparisons(0)
    {
    }
    
    virtual ~SearchingAlgorithm()
    {
    }

    //q3
    virtual int search(const vector<int>& elements, int target) = 0;

    //q4
   void displaySearchResults(ostream& sortie, int results, int target)
    {
        totalComparisons += numberComparisons;
        totalSearch++;

        averageComparisons =(double)totalComparisons / totalSearch;
        sortie << "recherche de " << target << endl;
        if (results == -1)
        {
            sortie << "element non trouve" << endl;
        }
        else
        {
            sortie << "element trouve a l'indice: "<< results << endl;
        }

        sortie << "nbre total de comparaisons: "<< totalComparisons << endl;

        sortie << "nbre total de recherches: "<< totalSearch << endl;

        sortie << "moyenne des comparaisons: "<< averageComparisons << endl;
    }
};
#endif