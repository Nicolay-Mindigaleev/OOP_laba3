#include <iostream>
#include <windows.h>
#include <matrix.h>
#include <Vector.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout <<"1. Конструкторы матриц:\n";
    matrix ma;
    cout <<"По умолчанию ma:\n"<<ma<<endl;
    matrix mb(2);
    cout<<"С параметром mb(2):\n"<<mb<< endl;
    matrix mc(2,3);
    cout<<"С параметрами mc(2,3):\n"<<mc<< endl;
    matrix md(mc);
    cout<<"Копирование md(mc):\n"<<md<< endl;
    matrix me(move(mb));
    cout<<"Перемещение me(move(mb)):\n"<<me<< endl;

    cout<<"\n2. Конструкторы векторов:\n";
    Vector va;
    cout<<"По умолчанию va:\n"<<va<<endl;
    Vector vb(3);
    cout<<"С параметром vb(3):\n"<<vb<<endl;
    Vector vc(va);
    cout<<"Копирование vc(va):\n"<<vc<<endl;
    Vector vd(move(vb));
    cout<<"Перемещение vd(move(vb)):\n"<<vd<<endl;
    cout<<endl;

    cout<<"3. Проверка возможности операций:\n";
    cout<<"Матрицы:"<<endl;
    matrix mx(2,3), my(3,2), m1(2,2);
    cout<<"m1 + mx: "<< m1.ablesummat(mx)<<endl;
    cout<<"mx * my: "<< mx.ablemulmat(my)<<endl;
    cout<<"Векторы:"<<endl;
    cout<<"vc + va: "<<vc.ablesummat(va)<<endl;
    cout<<"vc + vd: "<<vc.ablemulmat(vd)<<endl;
    Vector av(3);
    matrix am(5,5);
    cout<<"va(3) + am(5,5): "<<va.ablesummat(am)<<endl;
    cout<<endl;

    cout<<"4. Операторы +=, -=, *= для матриц:\n";
    matrix ma1(2,2), ma2(2,2);
    ma1[0][0]=5;
    ma2[0][0]=2;
    cout<<"ma1 до +=:\n"<<ma1;
    ma1+=ma2;
    cout<<"ma1 после += ma2:\n"<<ma1<<endl;

    cout<<"ma1 до -=:\n"<<ma1;
    ma1-= ma2;
    cout<<"ma1 после -= ma2:\n"<<ma1<<endl;

    cout<<"ma1 до *= 2:\n"<<ma1;
    ma1*=2;
    cout<<"ma1 после *= 2:\n"<<ma1<<endl;

    matrix mm1(2,3),mm2(3,2);
    cout<<"mm1 до *= mm2:\n"<<mm1;
    cout<<"mm2:\n" <<mm2;
    mm1*=mm2;
    cout<<"mm1 после *= mm2:\n"<<mm1<<endl;

    cout<<"5. Операторы +=, -=, *= для векторов:\n";
    Vector v3(2),v4(2);
    v3[0]=88;
    v4[0]=3;
    cout<<"v3 до +=:\n"<<v3;
    v3+=v4;
    cout<<"v3 после += v4:\n"<<v3<<endl;

    cout<<"v3 до -=:\n"<<v3;
    v3-=v4;
    cout<<"v3 после -= v4:\n"<<v3<<endl;

    cout<<"v3 до *= 3:\n"<<v3;
    v3*=3;
    cout<<"v3 после *= 3:\n"<<v3<<endl;


    cout<<"6. Операции над матрицами:\n";
    matrix m2(2,2);
    m1[0][0]=10;
    m2[1][1]=20;
    cout<<"m1:\n"<<m1<<"m2:\n"<<m2;
    matrix ms=m1+m2;
    cout<<"m1 + m2:\n"<<ms<<endl;
    matrix mm=m1-m2;
    cout<<"m1 - m2:\n"<<mm<<endl;

    matrix mk=m1*3;
    cout<<"m1 * 3:\n"<<mk<<endl;

    cout<<"7. Операции с векторами:\n";
    Vector v1(3), v2(3);
    v1[2]=99;
    v2[1]=-4;
    cout<<"v1: "<<v1<<"v2: "<<v2;

    int dp=v1*v2;
    cout<<"v1 * v2: "<<dp<<endl;
    Vector vs2(2);
    Vector vs3(vs2);

    cout<<"vs2:\n"<<vs2<<"vs3:\n"<<vs3;

    Vector vsum=vs2+vs3;
    cout<<"vs2 + vs3:\n"<<vsum<<endl;

    Vector vsub=vs2-vs3;
    cout<<"vs2 - vs3:\n"<<vsub<<endl;

    Vector vsc=vs2*3;
    cout<<"vs2 * 3:\n"<<vsc<<endl;
    cout<<endl;


/*    cout<<"Ручной ввод значений"<<endl;
    matrix mpv(3);
    Vector vpv(6);
    cout<<"mpv: \n"<<mpv<<endl;
    cout<<"vpv: \n"<<vpv<<endl;
    cout<<"new znach mpv:"<<endl;
    cin>>mpv;
    cout<<"new znach vpv:"<<endl;
    cin>>vpv;
    cout<<"mpv: \n"<<mpv<<endl;
    cout<<"vpv: \n"<<vpv<<endl;*/
    Vector scalpros1(4);
    Vector scalpros2(4);
    scalpros1*=scalpros2;
    cout<<scalpros1;
    return 0;
}
