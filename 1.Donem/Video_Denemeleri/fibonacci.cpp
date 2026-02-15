#include <iostream>
using namespace std;
int main()
{
    int num1=1,num2=1,numt,num3=1,i;
    cout<<"Enter a number for fibonacci number\n";
    cin>>numt;
    cout<<"1 1 ";
    
   for(i=1 ;i<=numt-2;i++) 
  { 
   
    num3=num1+num2;
    cout<<num3<<"  ";
    num1=num2;
    num2=num3;   
  }
    return 0;
}