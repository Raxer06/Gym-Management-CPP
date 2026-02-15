#include <iostream>
#include <cmath>
#include <limits>
using namespace std;
int main()
{
    int num1,i,result;
   while(1){
   int control=1;
    cout<<"Enter a number\n";
    cin>>num1;
    if(num1<2){
    cout<<"Please enter number greater than entered number bro\t";    
        continue;
    }if(num1==1)
        break;
        else if(num1==31){
        cout<<" 31 is my favorite number :D and yes,it is prime number  ";
        cin.clear();
        continue;
    } 
        result=sqrt(num1);
            for(i=2;i<=result;i++){
                if(num1%i==0){
                control=-1;
                    break;
                }
             }
             if(control==-1){
                cout<<num1<<" is not prime number \n";
            }else{
            cout<<num1<<" is prime number :]\n";
            }
        }
        return 0;
    }