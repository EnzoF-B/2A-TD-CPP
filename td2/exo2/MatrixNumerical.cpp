#include "MatrixNumerical.h"

template <typename T>
MatrixNumerical<T>::MatrixNumerical() : MatrixBase<T>() {}

template <typename T>
MatrixNumerical<T>::MatrixNumerical(size_t r, size_t c) : MatrixBase<T>(r, c) {}

//sous-matrice obtenue en retirant la ligne p et la colonne q
template <typename T>
MatrixNumerical<T> getCoFactor(const MatrixNumerical<T>& m, size_t p, size_t q) {
    size_t n = m.getRows();
    MatrixNumerical<T> sub(n - 1, n - 1);
    size_t i = 0;
    for (size_t r = 0; r < n; r++) {
        if (r == p) continue;
        size_t j = 0;
        for (size_t c = 0; c < n; c++) {
            if (c == q) continue;
            sub.addElement(i, j, m.getElement(r, c));
            j++;
        }
        i++;
    }
    return sub;
}

//déterminant : développement par cofacteurs selon la première ligne
template <typename T>
T MatrixNumerical<T>::getDeterminant() const {
    if (this->rows != this->cols || this->rows == 0) {
        std::cerr << "Erreur : le determinant demande une matrice carree" << std::endl;
        return T();
    }
    size_t n = this->rows;
    if (n == 1) return this->data[0][0];

    T det = T();
    T signe = T(1);
    for (size_t j = 0; j < n; j++) {
        MatrixNumerical<T> sub = getCoFactor(*this, 0, j);
        det += signe * this->data[0][j] * sub.getDeterminant();
        signe = -signe;
    }
    return det;
}

//inverse : transposée de la matrice des cofacteurs / déterminant
template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::getInverse() const {
    if (this->rows != this->cols || this->rows == 0) {
        std::cerr << "Erreur : l'inverse demande une matrice carree" << std::endl;
        return MatrixNumerical<T>();
    }
    T det = getDeterminant();
    if (det == T()) {
        std::cerr << "Erreur : matrice non inversible (determinant nul)" << std::endl;
        return MatrixNumerical<T>();
    }
    size_t n = this->rows;
    MatrixNumerical<T> inv(n, n);
    if (n == 1) {
        inv.data[0][0] = T(1) / det;
        return inv;
    }
    for (size_t i = 0; i < n; i++)
        for (size_t j = 0; j < n; j++) {
            T cof = getCoFactor(*this, i, j).getDeterminant();
            if ((i + j) % 2 == 1) cof = -cof;
            inv.data[j][i] = cof / det;
        }
    return inv;
}

template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator+(const MatrixNumerical& other) const {
    if (this->rows != other.rows || this->cols != other.cols) {
        std::cerr << "Erreur : dimensions incompatibles pour +" << std::endl;
        return MatrixNumerical<T>();
    }
    MatrixNumerical<T> res(this->rows, this->cols);
    for (size_t i = 0; i < this->rows; i++)
        for (size_t j = 0; j < this->cols; j++)
            res.data[i][j] = this->data[i][j] + other.data[i][j];
    return res;
}

template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator-(const MatrixNumerical& other) const {
    if (this->rows != other.rows || this->cols != other.cols) {
        std::cerr << "Erreur : dimensions incompatibles pour -" << std::endl;
        return MatrixNumerical<T>();
    }
    MatrixNumerical<T> res(this->rows, this->cols);
    for (size_t i = 0; i < this->rows; i++)
        for (size_t j = 0; j < this->cols; j++)
            res.data[i][j] = this->data[i][j] - other.data[i][j];
    return res;
}

template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator*(const MatrixNumerical& other) const {
    if (this->cols != other.rows) {
        std::cerr << "Erreur : dimensions incompatibles pour *" << std::endl;
        return MatrixNumerical<T>();
    }
    MatrixNumerical<T> res(this->rows, other.cols);
    for (size_t i = 0; i < this->rows; i++)
        for (size_t j = 0; j < other.cols; j++) {
            T somme = T();
            for (size_t k = 0; k < this->cols; k++)
                somme += this->data[i][k] * other.data[k][j];
            res.data[i][j] = somme;
        }
    return res;
}

// A / B = A * B^-1
template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator/(const MatrixNumerical& other) const {
    return (*this) * other.getInverse();
}

template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::getIdentity(int n) {
    MatrixNumerical<T> id(n, n);
    for (int i = 0; i < n; i++)
        id.data[i][i] = T(1);
    return id;
}

// Instanciations explicites : types pris en charge
template class MatrixNumerical<int>;
template class MatrixNumerical<float>;
template class MatrixNumerical<double>;

template MatrixNumerical<int> getCoFactor<int>(const MatrixNumerical<int>&, size_t, size_t);
template MatrixNumerical<float> getCoFactor<float>(const MatrixNumerical<float>&, size_t, size_t);
template MatrixNumerical<double> getCoFactor<double>(const MatrixNumerical<double>&, size_t, size_t);
