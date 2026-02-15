#include <iostream>
#include <cmath>
using namespace std;
int main()
{
int num1 ,i,ctrl,result;
cout<<"Enter your a positive number \n";
cin>>num1;
if(num1<2 ){
    cout<<"please Enter number greater than  entered number \n ";
    return 0;
           }
    result=sqrt(num1);
        for(i>=2;i++;result>=i){
        if(num1%i==0){
            cout<<num1<<"is not prime number :b \n";
            break;
        }else{
             cout<<num1<<" is prime number ,well done :u\n";
            break;
            }
}

}

