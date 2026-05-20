#include "base.h"
#include "matrix.h"
#include <iostream>
#include "Vector.h"
using namespace std;
base:: base() :row(2),colum(2)
    {
        mtx=new int*[row];
        for (int i=0;i<row;i++)
        {
            mtx[i]=new int[colum];
            for (int j=0;j<colum;j++)
                mtx[i][j]=0;

        }
    }
base::base(int ar1) :row(ar1),colum(ar1)
{
    mtx=new int*[row];
    for (int i=0;i<row;i++)
    {
        mtx[i]=new int[colum];
        for (int j=0;j<colum;j++)
            mtx[i][j]=i*row+j;

    }
}
base::base(int ar1,int ar2) :row(ar1),colum(ar2)
{
    mtx=new int*[row];
    for (int i=0;i<row;i++)
    {
        mtx[i]=new int[colum];
        for (int j=0;j<colum;j++)
            mtx[i][j]=i*row+j;
    }
}
base::~base()
{
    for (int i=0;i<row;i++)
        delete[] mtx[i];
    delete[] mtx;
}
base::base(const base& copied_mtx) : row(copied_mtx.row), colum(copied_mtx.colum)
{
    mtx = new int*[row];
    for (int i=0;i<row;i++)
    {
        mtx[i]=new int[colum];
        for (int j=0;j<colum;j++)
            mtx[i][j]=copied_mtx.mtx[i][j];
    }
}

base::base(base&& copied_mtx) noexcept: row(copied_mtx.row), colum(copied_mtx.colum), mtx(copied_mtx.mtx)
{
    copied_mtx.row=0;
    copied_mtx.colum=0;
    copied_mtx.mtx=nullptr;

}

void base:: clearmat()
{
    for (int i=0; i<row; i++)
        delete[] mtx[i];
    delete[] mtx;
    mtx=nullptr;
    row=colum=0;
}
bool base:: ablemulmat(const base& b) const
{
    if (colum==b.row)
        return 1;
    else
        return 0;
}
bool base:: ablesummat(const base& b) const
{
    if (colum==b.colum && row==b.row)
        return 1;
    else
        return 0;
}
base& base::operator =(const base& b)
{
    clearmat();
    row=b.row;
    colum=b.colum;
    mtx = new int*[row];
    for (int i=0;i<row;i++)
    {
        mtx[i]=new int[colum];
        for (int j=0;j<colum;j++)
            mtx[i][j]=b.mtx[i][j];
    }
    return *this;
}
base& base::operator+=(const base& b)
{
    if (ablesummat(b)==0)
        {
            throw invalid_argument("Суммирование невозможно\n");
        }
    else
    {
        for (int i=0;i<row;i++)
        {
            for(int j=0;j<colum;j++)
                mtx[i][j]+=b.mtx[i][j];
        }
    }
    return *this;
}
base& base::operator-=(const base& b)
{
    if (ablesummat(b)==0)
        {
            throw invalid_argument("Вычитание невозможно\n");
        }
    else
    {
        for (int i=0;i<row;i++)
        {
            for(int j=0;j<colum;j++)
                mtx[i][j]-=b.mtx[i][j];
        }
    }
    return *this;
}
base& base::operator *=(const base& b)
{
    if (ablemulmat(b)==0)
        {
            throw invalid_argument("Умножение невозможно\n");
        }
    else
    {
        int sum;
        int **mulmtx=new int*[row];
        for (int i=0;i<row;i++)
        {
            mulmtx[i]=new int[b.colum];

            for (int j=0;j<b.colum;j++)
            {
                sum=0;
                for (int k=0;k<colum;k++)
                    sum+=mtx[i][k]*b.mtx[k][j];
                mulmtx[i][j]=sum;
            }
        }
        int row1=row;
        clearmat();
        row=row1;
        colum=b.colum;
        mtx=mulmtx;
        return *this;

    }
}
base& base::operator *=(int k)
{
    for (int i=0;i<row;i++)
        for (int j=0;j<colum;j++)
            mtx[i][j]=mtx[i][j]*k;
    return *this;
}
ostream& operator <<(ostream& os,const base& m)
{
    for (int i=0;i<m.row;i++)
    {
        for (int j=0;j<m.colum;j++)
            os<<m.mtx[i][j]<<"\t";
        os<<endl;
    }
    return os;
}
istream& operator >>(istream& is,base& m)
{
    for (int i=0;i<m.row;i++)
        for(int j=0;j<m.colum;j++)
            is>>m.mtx[i][j];
    return is;
}
base& base::operator=(base&& b)
{
    clearmat();
    row=b.row;
    colum=b.colum;
    mtx=b.mtx;
    b.row=b.colum=0;
    b.mtx=nullptr;
    cout<<"Оператор = сработал"<<endl;
    return *this;
}
