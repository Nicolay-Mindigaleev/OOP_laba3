#ifndef VECTOR_H
#define VECTOR_H
#include "base.h"

class Vector : public base
{
public:
    Vector();
    Vector(const Vector& copied_vec);
    Vector(Vector&& copied_vec) noexcept;
    Vector(int siz);
    virtual ~Vector();
    Vector& operator*=(const Vector &b);
    Vector& operator*=(int k);
    int& operator[](int x);
    int& operator[](int x) const;
};

int operator*(const Vector &a, const Vector &b);
Vector operator +(const Vector &a, const Vector &b);
Vector operator-(const Vector &a, const Vector &b);
Vector operator*(const Vector &a, const int k);

#endif // VECTOR_H
