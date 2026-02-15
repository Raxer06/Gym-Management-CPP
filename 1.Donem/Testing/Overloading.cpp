#include <iostream>
#include <string>
using namespace std;
 int sum(int,int);
 double sum(double,double);

int main()
{
        //overloading yapıyoruz burada farklı türlerle ifade edilen variable'leri aynı fonksiyon içine yazabiliriz 
    int x=sum(9,15);
    double y=sum(15.4,3.14);
    cout<<"Int:"<<x<<"\n";
    cout<<"Double"<<y<<"\n";
    return 0;
}

    int sum(int x,int y){
     return x+y;   
    }
    double sum(double x,double y){
        return x+y;
    }

