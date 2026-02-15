#include <iostream>
using namespace std;
int main()
{
   short int a,b,num1;//a= satir icin,b= sutun icin 
   cout<<"Enter a your number : ";
   cin>>num1;
   for(a=1;a<=num1;a++){//satir
    for(b=1;b<=num1;b++){//sutun
        cout<<"Big Brother sees you <O>";
        if(b<num1)
          cout<<" # ";

    }
 cout<<"\n\n<O><O><O><O><O><O><O><O><O><O><O><O><O><O>\n\n"; 
}
return 0;
}