#include "JumpSearch.hpp"
#include <cmath>

//q5-2
int JumpSearch::search(const vector<int>& elements, int target)
{
    numberComparisons = 0;
    int taille = elements.size();

    if (taille == 0)
    {
        return -1;
    }
    int saut = sqrt(taille);
    if (saut < 1)
    {
        saut = 1;
    }
    int debut = 0;
    int fin = saut;

    while (debut < taille)
    {
        int indiceFin = fin;
        if (indiceFin > taille)
        {
            indiceFin = taille;
        }
        numberComparisons++;
        if (elements[indiceFin - 1] >= target)
        {
            break;
        }

        debut = fin;
        fin = fin + saut;
    }

    if (debut >= taille)
    {
        return -1;
    }
    if (fin > taille)
    {
        fin = taille;
    }

    for (int indice = debut; indice < fin; indice++)
    {
        numberComparisons++;
        if (elements[indice] == target)
        {
            return indice;
        }
        if (elements[indice] > target)
        {
            return -1;
        }
    }

    return -1;
}