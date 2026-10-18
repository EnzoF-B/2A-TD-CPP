#include <iostream>
#include "MatrixNumerical.h"

int main() {
    MatrixNumerical<double> A(3, 3), B(3, 3);
    double a[3][3] = {{2, 0, 1}, {1, 3, 2}, {1, 1, 2}};
    double b[3][3] = {{1, 2, 0}, {0, 1, 1}, {2, 0, 1}};
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            A.addElement(i, j, a[i][j]);
            B.addElement(i, j, b[i][j]);
        }

    std::cout << "A =" << std::endl;  A.Display();
    std::cout << "B =" << std::endl;  B.Display();
    std::cout << "A + B =" << std::endl;  (A + B).Display();
    std::cout << "A - B =" << std::endl;  (A - B).Display();
    std::cout << "A * B =" << std::endl;  (A * B).Display();
    std::cout << "det(A) = " << A.getDeterminant() << std::endl;
    std::cout << "A^-1 =" << std::endl;  A.getInverse().Display();
    std::cout << "A * A^-1 =" << std::endl;  (A * A.getInverse()).Display();
    std::cout << "A / B =" << std::endl;  (A / B).Display();
    std::cout << "Identite 3x3 =" << std::endl;  MatrixNumerical<double>::getIdentity(3).Display();
    return 0;
}
