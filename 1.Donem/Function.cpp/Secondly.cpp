#include <iostream>
using namespace std;
int  toplam(int a, int b){
    return a+b;
    
}
int main()
{  
     int yournum;
     cout<<"Enter a number \n";
    cin>>yournum;
    int myNumber,num1=15,num2=9;

    myNumber=toplam(num1,num2)*2*yournum;
    cout<<myNumber<<"\n";

    return 0;
}