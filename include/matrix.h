#ifndef MATRIX_H
#define MATRIX_H
#include "base.h"

class Vector;

class matrix : public base
{
    class rows
    {
    private:
        int* arr;
        int siz;
    public:
        rows(int* arr, int s);
        int& operator[](int j);
    };

public:
    matrix();
    matrix(const matrix& copied_mtx);
    matrix(matrix&& copied_mtx) noexcept;
    matrix(int siz);
    matrix(int row, int cols);
    virtual ~matrix();

    rows operator[](int x);
    rows operator[](int x) const;
};

matrix operator*(const matrix &a, const matrix &b);
matrix operator +(const matrix &a, const matrix &b);
matrix operator-(const matrix &a, const matrix &b);
matrix operator*(const matrix &a, const int k);
matrix operator*(const matrix &a, const Vector &b);

#endif // MATRIX_H
