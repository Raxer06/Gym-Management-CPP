#include <iostream>
using namespace std;
int main()
{
    short int num1,num2,i,smallestN,ebob=1,ekok;
    cout<<"My bro enter 2 number :\n";
    cin>>num1>>num2;

        if(num1>num2)
            smallestN=num2;
        else
            smallestN=num1;

        for (i = smallestN; i > 1; i--){
        
            if(num1%i==0 && num2%i==0){
            ebob=i;
            break;
        }
    }
     
        ekok=num1*num2/ebob;
    cout<<"Greater common devisor is :"<<ebob<<"\n";
    cout<<"Least common multiple is :"<<ekok<<"\n";

    return 0;
}