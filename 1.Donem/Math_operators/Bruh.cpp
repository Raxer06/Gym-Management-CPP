#include <iostream>
using namespace std;
int main()
{ 
    int num1=1,i,control;
    do{ 
        cout<<"Enter a positive number my bro \n Enter zero number to terminate the program\n";
        cin>>num1;
        if(num1/2==0){
            cout<<num1<<" is even number\n";

            }else if(num1<0){
            cout<<"Please enter a POSITIVE number ! \n okey? \n";
            }else{
            cout<<num1<<" is odd number :w \n";
            }
    }while(num1 !=0);
   return 0;
}