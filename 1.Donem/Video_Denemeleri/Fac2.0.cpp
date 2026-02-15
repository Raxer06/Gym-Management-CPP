#include <iostream>
using namespace std;
int main()
{
    int num1,i;
    long long factorial=1;
   do{  
         cout<<"Enter a number : \n [Enter 13 for quit the program] ";
        cin>>num1;
        if(num1<0){
        cout<<"Bro Do you have lost your brain ? hah!\n please enter a number greater than zero\n"; 
        }else{
        factorial=1;
            for(i=num1;i>=1;i--){
            factorial*=i;

            }
            cout<<"factorial of "<<num1<< " = "<<factorial<<"\n ";
        }
            if(num1==13)
            cout<<"quiting the program...\nSee you later :)";

    }while(num1!=13);
    return 0;
}