#include "MatrixBase.h"

template <typename T>
MatrixBase<T>::MatrixBase() : rows(0), cols(0) {}

template <typename T>
MatrixBase<T>::MatrixBase(size_t r, size_t c)
    : data(r, std::vector<T>(c, T())), rows(r), cols(c) {}

template <typename T>
MatrixBase<T>::~MatrixBase() {}

template <typename T>
void MatrixBase<T>::addElement(size_t i, size_t j, const T& value) {
    if (i >= rows || j >= cols) {
        std::cerr << "Erreur : indice hors limites" << std::endl;
        return;
    }
    data[i][j] = value;
}

template <typename T>
T MatrixBase<T>::getElement(size_t i, size_t j) const {
    if (i >= rows || j >= cols) {
        std::cerr << "Erreur : indice hors limites" << std::endl;
        return T();
    }
    return data[i][j];
}

template <typename T>
size_t MatrixBase<T>::getRows() const { return rows; }

template <typename T>
size_t MatrixBase<T>::getCols() const { return cols; }

template <typename T>
void MatrixBase<T>::Display() const {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++)
            std::cout << data[i][j] << "\t";
        std::cout << std::endl;
    }
}

template class MatrixBase<int>;
template class MatrixBase<float>;
template class MatrixBase<double>;
