#include <iostream>
#include <cmath>
using namespace std;
int main()
{
long long i,num,k,control=1;
cout<<"Enter a number for prime number element\n";
cin>>num;
for(i=2;i<=num;i++){
  control=1;  
for(k=2;k<=sqrt(i);k++){
    if(i%k==0){
        control =0;
        break;

    }
}
if(control==1){
    cout<<i<<" ";
    }
    
}
return 0;
}