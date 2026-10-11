#include "LinearSearch.hpp"

//q5-1
int LinearSearch::search(const vector<int>& elements, int target)
{
    numberComparisons = 0;
    for (int indice = 0; indice < elements.size(); indice++)
    {
        numberComparisons++;
        if (elements[indice] == target)
        {
            return indice;
        }
    }

    return -1;
}