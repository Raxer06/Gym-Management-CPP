#include <iostream>
using namespace std;
int main()
{ int number1,number2=1;
    while(number1!=0)
    {   number2=1;
        cout<<"Enter a number(between 5 and 10){exit=0}\n";
         cin>>number1;
        if(number1<5 || number1>15||number1<0)
        { 
            cout<<"PLease enter between 5 and 15\n";
        }else{
            while(number2<=7 && number1>0){
            cout<<number1<<" + "<<number2<<"="<<number1+number2<<"\n"; 
            number2++;
            }
   
        }
    }    
return 0;
}