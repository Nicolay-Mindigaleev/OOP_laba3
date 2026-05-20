#include "matrix.h"
#include "Vector.h"
#include <iostream>
#include <stdexcept>
using namespace std;

matrix::matrix() : base() {}
matrix::matrix(int siz) : base(siz, siz) {}
matrix::matrix(int row, int cols) : base(row, cols) {}
matrix::matrix(const matrix& copied_mtx) : base(copied_mtx) {}
matrix::matrix(matrix&& copied_mtx) noexcept : base(move(copied_mtx)) {}
matrix::~matrix() {}

matrix::rows::rows(int* arr, int s) : arr(arr), siz(s) {}

int& matrix::rows::operator[](int j) {
    if (j >= 0 && j < siz)
        return arr[j];
    else
        throw invalid_argument("Вышел за границы матрицы");
}

matrix::rows matrix::operator[](int x) {
    if (x >= 0 && x < row)
        return rows(mtx[x], colum);
    else
        throw invalid_argument("Вышел за границы матрицы");
}
matrix::rows matrix::operator[](int x) const {
    if (x >= 0 && x < row)
        return rows(mtx[x], colum);
    else
        throw invalid_argument("Вышел за границы матрицы");
}
