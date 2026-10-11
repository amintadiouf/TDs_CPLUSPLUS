
#include <iostream>
#include "MatrixNumerical.hpp"
using namespace std;

int main()
{
    //creation matrices
    MatrixNumerical<double> matriceA(2, 2);
    MatrixNumerical<double> matriceB(2, 2);

    //remplissage de la matrice A
    matriceA.addElement(0, 0, 1.0);
    matriceA.addElement(0, 1, 2.0);
    matriceA.addElement(1, 0, 3.0);
    matriceA.addElement(1, 1, 4.0);

    //remplissage de la matrice B
    matriceB.addElement(0, 0, 5.0);
    matriceB.addElement(0, 1, 6.0);
    matriceB.addElement(1, 0, 7.0);
    matriceB.addElement(1, 1, 8.0);

    cout << "Matrice A:" << endl << endl;
    matriceA.Display();

    cout << "\nMatrice B:" << endl << endl;
    matriceB.Display();

    //dimensions et acces a un element
    cout << "\nnbre de lignes: "<< matriceA.getRows() << endl;

    cout << "nbre de colonnes: "<< matriceA.getCols() << endl;

    cout << "element A[0][1] : "<< matriceA.getElement(0, 1) << endl;

    //determinant
    cout << "\nDeterminant de A: "<< matriceA.getDeterminant() << endl;

    //addition
    cout << "\nA + B:" << endl << endl;
    MatrixNumerical<double> somme = matriceA + matriceB;
    somme.Display();

    //soustraction
    cout << "\nA - B:" << endl << endl;
    MatrixNumerical<double> difference = matriceA - matriceB;
    difference.Display();

    //multiplication
    cout << "\nA * B:" << endl << endl;
    MatrixNumerical<double> produit = matriceA * matriceB;
    produit.Display();

    //inverse
    cout << "\nInverse de A:" << endl << endl;
    MatrixNumerical<double> inverse = matriceA.getInverse();
    inverse.Display();

    //division
    cout << "\nA / B:" << endl << endl;
    MatrixNumerical<double> division = matriceA / matriceB;
    division.Display();

    //matrice identite
    cout << "\nMatrice identite 3x3:" << endl << endl;
    MatrixNumerical<double> identite = MatrixNumerical<double>::getIdentity(3);
    identite.Display();

    return 0;
}