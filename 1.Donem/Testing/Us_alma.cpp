//Exponentiation=Us alma demek ingilizce; burada 'exp' olarak kısaltabiliriz
#include <iostream>
#include<string>
using namespace std;

float exp(float x,int y);

int main()//base=taban , exponent=us demek
{
    float base, result=0;
    int exponent;
cout<<"Enter two number for base and exponent:";
cin>>base>>exponent;
result=exp(base,exponent);
cout<<"result:"<<result<<"\n"; 
}
float exp(float x,int y){
    float result=1;
    int i;
    if(x==0){
        result=0;
    }
    else if(x==1){
        result=1;
    }
        else{
            
            if(y==0){
            result=1;
            }
            
            else if(y<0){
                for(i=1;i<=-y;i++)
                result*=(1/x);
            }

            else{
                for(i=1;i<=y;i++)
                result*=x;
            }

            
        }
return result;
}