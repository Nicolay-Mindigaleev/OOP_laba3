#ifndef BASE_H
#define BASE_H
#include <iostream>
using namespace std;
class matrix;
class base
{
    protected:
        int row,colum;
        int **mtx;

        base();
        base(int ar1);
        base(int ar1,int ar2);
        virtual ~base();
        base(const base& copied_mtx);
        base(base&& copied_mtx) noexcept;
        friend ostream& operator <<(ostream& os,const base& m);
        friend istream& operator >>(istream& is,base& m);

    public:
        void clearmat();
        int getrow() const {return row;}
        int getcol() const {return colum;}
        bool ablemulmat(const base& b) const;
        bool ablesummat(const base& b) const;
        base& operator =(const base& b);
        base& operator+=(const base& b);
        base& operator-=(const base& b);
        base& operator *=(const base& b);
        base& operator *=(int k);
        base& operator=(base&& moved);
};


#endif // BASE_H
