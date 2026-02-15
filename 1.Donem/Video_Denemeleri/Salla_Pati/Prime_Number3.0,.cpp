#include <iostream>
#include <cmath>
using namespace std;
int main(){
int num1,i;
cout<<"Enter a number:\n";
cin>>num1;
bool prime=true;
if(num1%2==1){
 for(i=2;i<=sqrt(num1);i++){
    if(num1%i==0){
        prime=false;
        break;
        }
    }
    if(prime==false)
    cout<<num1<<" is not prime number\n";
    else
    cout<<num1<<" is prime number \n";
}
else if(num1==2){
cout<<num1<<" is prime number \n";
}

else {
    cout<<"Your entered number is not prime number.";
}
return 0;

}