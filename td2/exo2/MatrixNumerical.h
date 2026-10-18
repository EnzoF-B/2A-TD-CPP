#ifndef MATRIXNUMERICAL_H
#define MATRIXNUMERICAL_H

#include "MatrixBase.h"

template <typename T>
class MatrixNumerical : public MatrixBase<T> {
public:
    // Constructeurs
    MatrixNumerical();
    MatrixNumerical(size_t r, size_t c);

    T getDeterminant() const;
    MatrixNumerical getInverse() const;

    MatrixNumerical operator+(const MatrixNumerical& other) const;
    MatrixNumerical operator-(const MatrixNumerical& other) const;
    MatrixNumerical operator*(const MatrixNumerical& other) const;
    MatrixNumerical operator/(const MatrixNumerical& other) const;

    static MatrixNumerical getIdentity(int n);
};

// Fonction hors classe : sous-matrice sans la ligne p et la colonne q
template <typename T>
MatrixNumerical<T> getCoFactor(const MatrixNumerical<T>& m, size_t p, size_t q);


#endif
