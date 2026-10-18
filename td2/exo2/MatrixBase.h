#ifndef MATRIXBASE_H
#define MATRIXBASE_H
 
#include <iostream>
#include <vector>
 
template <typename T>
class MatrixBase {
protected:
    std::vector<std::vector<T> > data;   // vecteur template en 2D
    size_t rows;
    size_t cols;
 
public:
    // Constructeurs
    MatrixBase();
    MatrixBase(size_t r, size_t c);
    virtual ~MatrixBase();
 
    void addElement(size_t i, size_t j, const T& value);
    T getElement(size_t i, size_t j) const;
 
    size_t getRows() const;
    size_t getCols() const;
 
    void Display() const;
};

#endif