#include <windows.h>
#include "matrix.h"
#include "Vector.h"
matrix operator +(const matrix &a,const matrix &b)
{
    matrix c=a;
    c+=b;
    return c;
}
matrix operator-(const matrix &a,const matrix &b)
{
    matrix c=a;
    c-=b;
    return c;
}

matrix operator*(const matrix &a,const matrix &b)
{
    matrix c=a;
    c*=b;
    return c;
}
matrix operator*(const matrix &a,const Vector &b)
{
    matrix c=a;
    c*=b;
    return c;
}
matrix operator*(const matrix &a,const int k)
{
    matrix c=a;
    c*=k;
    return c;
}
int operator*(const Vector &a,const Vector &b)
{
    if (a.ablesummat(b)==0)
        throw invalid_argument("Векторы разного размера\n");
    int s=0;
    for (int i=0;i<a.getcol();i++)
        s+=a[i]*b[i];
    return s;
}
Vector operator +(const Vector &a,const Vector &b)
{
    Vector c=a;
    c+=b;
    return c;
}
Vector operator-(const Vector &a,const Vector &b)
{
    Vector c=a;
    c-=b;
    return c;
}
Vector operator*(const Vector &a,const int k)
{
    Vector c=a;
    c*=k;
    return c;
}


