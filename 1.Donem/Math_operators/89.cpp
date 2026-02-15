#include <iostream>
using namespace std;
int toplam(int,int);
int cikarma(int a, int b);
int carpim(int a,int b);
int bolum(int a, int b);
int a, b;
int main()
{
    cout<<"a \t:";cin>>a;
    cout<<"b \t:";cin>>b;
    cout<<"toplam \t"<<toplam(a,b)<<"\n";
    cout<<"cikarma \t"<<cikarma(a,b)<<"\n";
    cout<<"bolum \t"<<bolum(a,b)<<"\n";
    cout<<"carpim\t"<<carpim(a,b)<<"\n";
}
    int toplam(int a, int b)
    {
    int c=a+b;
    return c;
    }
    int cikarma(int a,int b)
    {
     return a-b;  
    }
    int carpim(int a,int b)
    {
     return a*b;   
    }
    int bolum(int a, int b){
        if(b==0){
            cout<<"Please enter a number other than zero \n";
            return 0;
        }else{
            return a/b;
        }
    }
