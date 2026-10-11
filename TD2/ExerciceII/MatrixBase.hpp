
#ifndef MATRIX_BASE_HPP
#define MATRIX_BASE_HPP

#include <iostream>
#include <vector>
#include <stdexcept>
#include <cstddef>
using namespace std;

template <typename T>
class MatrixBase
{
protected:
    //q1
    vector<vector<T>> data;
    size_t rows;
    size_t cols;

public:
    //q2
    MatrixBase(): data(), rows(0), cols(0)
    {
    }

    MatrixBase(size_t nbLignes, size_t nbColonnes) : data(nbLignes, vector<T>(nbColonnes, T())),
          rows(nbLignes), cols(nbColonnes)
    {
    }

    MatrixBase(const vector<vector<T>>& elements): data(elements), rows(elements.size()),
          cols(elements.empty() ? 0 : elements[0].size())
    {
        for (size_t ligne = 0; ligne < rows; ligne++)
        {
            if (data[ligne].size() != cols)
            {
                throw invalid_argument("dimensions invalides");
            }
        }
    }

    //q3
    void addElement(size_t ligne, size_t colonne, T valeur)
    {
        if (ligne >= rows || colonne >= cols)
        {
            throw out_of_range("indice hors limites");
        }
        data[ligne][colonne] = valeur;
    }

    T getElement(size_t ligne, size_t colonne) const
    {
        if (ligne >= rows || colonne >= cols)
        {
            throw out_of_range("indice hors limites");
        }
        return data[ligne][colonne];
    }

    //q4
    size_t getRows() const
    {
        return rows;
    }

    size_t getCols() const
    {
        return cols;
    }

    //q5
    void Display() const
    {
        for (size_t ligne = 0; ligne < rows; ligne++)
        {
            for (size_t colonne = 0; colonne < cols; colonne++)
            {
                cout << data[ligne][colonne] << "\t";
            }
            cout << endl;
        }
    }
};
#endif