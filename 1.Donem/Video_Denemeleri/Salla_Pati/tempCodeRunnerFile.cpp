#include <iostream>
#include <cmath>
using namespace std;
int main(){
int num1,i;
cout<<"Enter a number:\n";
cin>>num1;
if(num1>0){
 for(i=1;i<sqrt(num1);i++){
    if(num1%i==0)
    cout<<num1<<" is not prime number\n";
    else{
        cout<<num1<<" is prime number \n";
    }
 }
}
else {
    cout<<"Your entered number is not prime number.";
}


}