#include <iostream>
#include <string>
#include <math.h>//Pow kullanmak için kullanılıyor
using namespace std;

float fonc( float x, float y);
int main()
{
    float num1,num2,result=0;//=>Burada sonucun ramdeki coplukten almaması için result'u 0'a esitliyoruz  
    cout<<"Enter base and expention for expenentiation \n";   
    cin>>num1>>num2;
    result=fonc(num1,num2);  //result=pow(num1,num2);    hazır fonksiyon da kullanabilirdik
    cout<<"Result:"<<result;

return 0;
}
float fonc( float x,float y){
    float result=1;
    if(x==0){
    result=0;
    return 0;
    }
    else{ 
        int i;
        if(y==0){
            result=1;
        }
        else if(y>0){
            for(i=0;i<y;i++)
            result*=x;
        
        }
        else{
            for(i=0;i<-y;i++)
                result*=(1/x);
            
            }

        return result;
        }
}

