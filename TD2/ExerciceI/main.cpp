
#include <iostream>
#include <vector>

#include "LinearSearch.hpp"
#include "BinarySearch.hpp"
#include "JumpSearch.hpp"
using namespace std;

int main()
{
    cout << "Exercice I: Algorithmes de recherche" << endl << endl;
    //tableau trie
    vector<int> elements = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};

    //creation objets
    LinearSearch rechercheLineaire;
    BinarySearch rechercheBinaire;
    JumpSearch rechercheParSaut;

    //test avec un element present
    int cible = 23;

    cout << "test avec un element present" << endl;

    //recherche lineaire
    int resultatLineaire = rechercheLineaire.search(elements, cible);
    cout << "recherche lineaire" << endl;
    rechercheLineaire.displaySearchResults(cout, resultatLineaire, cible);
    cout << endl;

    //recherche binaire
    int resultatBinaire = rechercheBinaire.search(elements, cible);
    cout << "recherche binaire" << endl;
    rechercheBinaire.displaySearchResults(cout, resultatBinaire, cible);
    cout << endl;

    //recherche par saut
    int resultatSaut = rechercheParSaut.search(elements, cible);
    cout << "recherche par saut" << endl;
    rechercheParSaut.displaySearchResults(cout, resultatSaut, cible);
    cout << endl;

    /*test avec un element absent. la valeur 24 n'est pas presente dans le tableau
    int cibleAbsente = 24;
    cout << "test avec un element absent" << endl;

    //recherche lineaire
    int resultatLineaireAbsent =rechercheLineaire.search(elements, cibleAbsente);
    cout << "recherche lineaire" << endl;
    rechercheLineaire.displaySearchResults(cout, resultatLineaireAbsent, cibleAbsente);
    cout << endl;

    //recherche binaire
    int resultatBinaireAbsent =rechercheBinaire.search(elements, cibleAbsente);
    cout << "recherche binaire" << endl;
    rechercheBinaire.displaySearchResults(cout, resultatBinaireAbsent, cibleAbsente);
    cout << endl;

    //recherche par saut
    int resultatSautAbsent =rechercheParSaut.search(elements, cibleAbsente);
    cout << "recherche par saut" << endl;
    rechercheParSaut.displaySearchResults(cout, resultatSautAbsent, cibleAbsente);
    */

    return 0;
}
