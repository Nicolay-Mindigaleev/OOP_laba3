#include "Vector.h"
#include "base.h"
#include <iostream>
#include <stdexcept>
using namespace std;

Vector::Vector() : base(1, 2) {
    mtx[0][0] = 1;
    mtx[0][1] = 2;
}

Vector::Vector(int siz) : base(1, siz) {}
Vector::Vector(const Vector& copied_vec) : base(copied_vec) {}
Vector::Vector(Vector&& copied_vec) noexcept : base(move(copied_vec)) {}
Vector::~Vector() {}

int& Vector::operator[](int x) {
    if (x >= 0 && x < colum)
        return mtx[0][x];
    else
        throw invalid_argument("Вышел за границы вектора");
}

int& Vector::operator[](int x) const {
    if (x >= 0 && x < colum)
        return mtx[0][x];
    else
        throw invalid_argument("Вышел за границы вектора");
}

Vector& Vector :: operator *= (const Vector &b)
{
    if (ablesummat(b)==0)
            throw invalid_argument("Векторы разного размера\n");
    int sum=0;
    for (int i=0;i<colum;i++)
        sum+=mtx[0][i]*b.mtx[0][i];
    clearmat();
    row=1;
    colum=1;
    mtx = new int*[1];
    mtx[0] = new int[1];
    mtx[0][0]=sum;
    return *this;
}
Vector& Vector :: operator*=(int k)
{
    for (int i = 0; i < colum; i++)
        mtx[0][i] *= k;
    return *this;
}
