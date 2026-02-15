#include <iostream>
using namespace std ;
int main()
{
    int num1,i=1,smallestN=INT_MAX,largestN=INT_MIN;
do{
    cout<<i<<"th number ;";
    cin>>num1;
    if (num1==0)break;
    if(num1<smallestN)
        smallestN=num1;
        if(num1>largestN)
        largestN=num1;
         
    i++;
}while(num1!=0);
cout<<"\nthe smallest number:"<<smallestN<<"\n";
cout<<"\nthe largest number :"<<largestN<<"\n";
return 0;
}