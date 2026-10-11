
#ifndef MATRIX_NUMERICAL_HPP
#define MATRIX_NUMERICAL_HPP

#include "MatrixBase.hpp"
#include <stdexcept>
#include <vector>
#include <cstddef>
using namespace std;

//declaration de la classe
template <typename T>
class MatrixNumerical;

//declaration de getCoFactor en dehors de la classe
template <typename T>
MatrixNumerical<T> getCoFactor(const MatrixNumerical<T>& matrice, size_t ligneSupprimee, size_t colonneSupprimee);

//q6
template <typename T>
class MatrixNumerical : public MatrixBase<T>
{
public:
    //q8
    MatrixNumerical(): MatrixBase<T>()
    {
    }

    MatrixNumerical(size_t nbLignes, size_t nbColonnes): MatrixBase<T>(nbLignes, nbColonnes)
    {
    }

    MatrixNumerical(const vector<vector<T>>& elements): MatrixBase<T>(elements)
    {
    }

    //q7
    T getDeterminant() const
    {
        if (this->rows != this->cols)
        {
            throw invalid_argument("le determinant exige une matrice carree");
        }

        if (this->rows == 0)
        {
            throw invalid_argument("matrice vide");
        }

        if (this->rows == 1)
        {
            return this->data[0][0];
        }

        if (this->rows == 2)
        {
            return this->data[0][0] * this->data[1][1] - this->data[0][1] * this->data[1][0];
        }

        T resultat = static_cast<T>(0);

        for (size_t colonne = 0; colonne < this->cols; colonne++)
        {
            MatrixNumerical<T> mineure =getCoFactor(*this, 0, colonne);

            T signe = (colonne % 2 == 0) ? static_cast<T>(1) : static_cast<T>(-1);
            resultat += signe * this->data[0][colonne] * mineure.getDeterminant();
        }
        return resultat;
    }

    //q9-1 addition de deux matrices
    MatrixNumerical<T> operator+(const MatrixNumerical<T>& autre) const
    {
        if (this->rows != autre.rows || this->cols != autre.cols)
        {
            throw invalid_argument("dimensions incompatibles pour l'addition");
        }

        MatrixNumerical<T> resultat(this->rows, this->cols);

        for (size_t ligne = 0; ligne < this->rows; ligne++)
        {
            for (size_t colonne = 0; colonne < this->cols; colonne++)
            {
                resultat.data[ligne][colonne] =this->data[ligne][colonne] + autre.data[ligne][colonne];
            }
        }
        return resultat;
    }

    //q9-2 soustraction de deux matrices
    MatrixNumerical<T> operator-(const MatrixNumerical<T>& autre) const
    {
        if (this->rows != autre.rows || this->cols != autre.cols)
        {
            throw invalid_argument("dimensions incompatibles pour la soustraction");
        }

        MatrixNumerical<T> resultat(this->rows, this->cols);

        for (size_t ligne = 0; ligne < this->rows; ligne++)
        {
            for (size_t colonne = 0; colonne < this->cols; colonne++)
            {
                resultat.data[ligne][colonne] = this->data[ligne][colonne] - autre.data[ligne][colonne];
            }
        }
        return resultat;
    }

    //q9-3 multiplication de deux matrices
    MatrixNumerical<T> operator*(
        const MatrixNumerical<T>& autre) const
    {
        if (this->cols != autre.rows)
        {
            throw invalid_argument("dimensions incompatibles pour la multiplication");
        }

        MatrixNumerical<T> resultat(this->rows, autre.cols);

        for (size_t ligne = 0; ligne < this->rows; ligne++)
        {
            for (size_t colonne = 0; colonne < autre.cols; colonne++)
            {
                T somme = static_cast<T>(0);

                for (size_t indice = 0; indice < this->cols; indice++)
                {
                    somme += this->data[ligne][indice] * autre.data[indice][colonne];
                }
                resultat.data[ligne][colonne] = somme;
            }
        }
        return resultat;
    }

    //q10-1 calcul de l'inverse avec les cofacteurs
    MatrixNumerical<T> getInverse() const
    {
        if (this->rows != this->cols || this->rows == 0)
        {
            throw invalid_argument("l'inverse exige une matrice carree non vide");
        }
        T determinant = getDeterminant();

        if (determinant == static_cast<T>(0))
        {
            throw invalid_argument("la matrice n'est pas inversible");
        }

        MatrixNumerical<T> resultat(this->rows, this->cols);

        for (size_t ligne = 0; ligne < this->rows; ligne++)
        {
            for (size_t colonne = 0; colonne < this->cols; colonne++)
            {
                T cofacteur;

                if (this->rows == 1)
                {
                    cofacteur = static_cast<T>(1);
                }
                else
                {
                    MatrixNumerical<T> mineure = getCoFactor(*this, ligne, colonne);

                    T signe = ((ligne + colonne) % 2 == 0) ? static_cast<T>(1) : static_cast<T>(-1);
                    cofacteur = signe * mineure.getDeterminant();
                }

                //transposition des cofacteurs
                resultat.data[colonne][ligne] =cofacteur / determinant;
            }
        }

        return resultat;
    }

    //q11 division de deux matrices: A/B = A*inverse(B)
    MatrixNumerical<T> operator/(const MatrixNumerical<T>& autre) const
    {
        return *this * autre.getInverse();
    }

    //q12
    static MatrixNumerical<T> getIdentity(int taille)
    {
        if (taille < 0)
        {
            throw invalid_argument("taille invalide");
        }
        MatrixNumerical<T> resultat(taille, taille);

        for (int indice = 0; indice < taille; indice++)
        {
            resultat.data[indice][indice] = static_cast<T>(1);
        }
        return resultat;
    }
};

//q10-2 fonction getCoFactor definie en dehors de la classe
template <typename T>
MatrixNumerical<T> getCoFactor(const MatrixNumerical<T>& matrice, size_t ligneSupprimee, size_t colonneSupprimee)
{
    if (matrice.getRows() != matrice.getCols() || matrice.getRows() <= 1 || ligneSupprimee >= matrice.getRows() ||
        colonneSupprimee >= matrice.getCols())
    {
        throw invalid_argument("calcul du cofacteur impossible");
    }

    MatrixNumerical<T> resultat(matrice.getRows() - 1, matrice.getCols() - 1);

    size_t nouvelleLigne = 0;

    for (size_t ligne = 0; ligne < matrice.getRows(); ligne++)
    {
        if (ligne == ligneSupprimee)
        {
            continue;
        }

        size_t nouvelleColonne = 0;
        for (size_t colonne = 0; colonne < matrice.getCols(); colonne++)
        {
            if (colonne == colonneSupprimee)
            {
                continue;
            }
            resultat.addElement(nouvelleLigne, nouvelleColonne, matrice.getElement(ligne, colonne));
            nouvelleColonne++;
        }
        nouvelleLigne++;
    }
    return resultat;
}
#endif