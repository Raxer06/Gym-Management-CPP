
#include <iostream>
using namespace std;
int main()
{
   int a,b,num;
   cout<<"Enter a number\n";
   cin>>num;
   for(a=1;a<=num;a+=2){
      cout<<"Outher loop: "<<a<<"\n";
      for(b=2;b<=8*num;b*=4)
       cout<<"\tInner loop :" <<b<<"\n";
       }

return 0;
}
