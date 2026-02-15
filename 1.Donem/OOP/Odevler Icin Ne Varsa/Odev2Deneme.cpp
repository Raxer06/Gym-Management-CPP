#include <iostream>
#include <cmath>
#include <clocale>

using namespace std;

class N2B{

public:
double x;
double y;

N2B(double _x=0,double _y=0){
    x=_x;
    y=_y;
}
// operator overloading
N2B operator+(const N2B& diğer){

    return N2B(x + diger.x, y + diger.y)
}
};
class N3B : public N2B{
public:
double z;//Z ekseni eklememizi sağlar derinlik yani

N3B(double _x=0,double _y=0,double _z=0) : N2B(_x,_y){

    z=_z;
}
    N3B operator+(const N3B& diger) {

     return N3B(x + diger.x,y+ diger.y,z+ diger.z );   
    }
};

class Geo2D {

public :

N2B merkezNokta;

Geo2D(double mx=0,double my=0){

    merkezNokta =N2B(mx,my);
}

};

class Kare : public Geo2D{

    public:

    double kenarUzunlugu ;


    Kare(double kenar, double x,double y) : Geo2D(x,y){

        kenarUzunlugu = kenar;

    }


}