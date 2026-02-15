#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int num1,i,k,result,Comp;
    cout<<"Enter a positive number\n";
    cin>>num1;
    for(i=2;i<=num1;i++){
        Comp=1;
   
   result= sqrt(i); 
       for(k=2;k<=result;k++){//istersek buraya sqrt() fonksiyonu olarakta yazabiliriz
        if(i%k ==0){
            Comp=0;
          break;
                      
        }
       }
       if(Comp==1){
        cout<<i<<"\t";
       }
    }
 return 0;
}