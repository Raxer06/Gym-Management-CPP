#include <iostream>
using namespace std;
int main()
{
    short int num1,num2,i,smallestN,Obeb=1,Okek;//neden obeb e bir atadığımızı sorgula
    cout<<"Enter two number:\n";
    cin>>num1>>num2;
        if(num1>num2)
        smallestN=num2;
        else{
        smallestN=num1;
            }for(i=1;i<=smallestN;i++)
            {   
                if(num1%i==0 && num2%i==0)
                Obeb=i;
            }
            Okek=(num1*num2)/Obeb;
            cout<<"Obeb is : "<<Obeb<<"\n";
            cout<<"Okek is : "<<Okek<<"\n";
            return 0;
        
}