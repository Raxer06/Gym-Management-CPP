#include <iostream>
using namespace std;
int main()
{
   int i=1,num,j=1,toplam=0;
   
   do{ 
    cout<<"Enter a positive number\n Enter 0 for quit the program\n";
    cin>>num;
    
    
    if(num<=0){
      cout<<"Please only a positive number\n";
      continue;  
    }


            else{
            for(i=1;i<=num;i++){
                toplam=0;
                for(j=1;j<=i/2;j++){
                    if(i%j==0){
                    toplam+=j;
                              }   
                   
                            }
            if(toplam==i){
                    cout<<i<<" is a perfect number \n";                 
                    }
                }
            }
}while(num!=0);
return 0;
}