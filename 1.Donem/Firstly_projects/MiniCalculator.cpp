#include <iostream>
using namespace std;
int main()
{
    char myOperator;
    float x,y;
    cout<<"choose operator (+,-,*,/):";
    cin>>myOperator;
    cout<<"enter two numbers:\n";
    cin>>x>>y;
    switch(myOperator)
    {
    case '+' : cout <<"\nx+y="<<x+y;break;
    case '-' : cout <<"\nx-y="<<x-y;break;
    case '*' : cout <<"\nx*y="<<x*y;break;
    case '/' : cout <<"\nx/y="<<x/y;break;
    default: cout <<"wrong choice\n";
    
    }
    return 0;
    }
   