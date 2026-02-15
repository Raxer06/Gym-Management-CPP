#include <iostream>
#include <cmath>
using namespace std;
int main()
{
//i= Burada asal çarpan ,K = ise kaç kez çarpıldığını gösteriyor;
    long long num,i=2;
    int k=0,n=0;
    cout<<"Enter a positive number at the screen :\n";
    cin>>num;
    if(num<=0)
    cout<<"Did you hit the head somewhere ?\n Enter a only POSITIVE number.";
    else{
     while(num%i==0){
            num/=i;
            k++;
         }     
            for(i=3;i<=(num/2);i+=2) { 
            n=0;   
            while(num%i==0)
            { 
                num/=i;
                n++;  
            }
            if(n>0){
               for(n=1;n<=;n++)
            cout<<i<<"^"<<n<<"\n"; 
            }
                }  
            if(k>0)
             cout<<"2^"<<k<<"\n";    
        }
           return 0;
        }//Pes ettim :/
    