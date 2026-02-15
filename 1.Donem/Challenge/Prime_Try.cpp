/* #include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long N=0,num=0,i,result=0;
    cout<<"Enter a positive number up to prime number's raw\n";
    cin>>N;
    if(N<=0)
    cout<<"Please try again because pressed not positive numbers key\n";
    else{
        for(num=2;num<=N;num++){
            result=0;
             for(i=2;i<=sqrt(num);i++){
             if(num%i==0){
                 result=1;   
                }  
            } 
            if(result==0)
            cout<<num<<"  ";
        }
    }
return 0;
} */
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long N=0,num=0,i,cont=0,result=0;
    cout<<"Enter a positive number up to perfect number's raw\n";
    cin>>N;
    if(N<=0)
    cout<<"Please try again because pressed not positive numbers key\n";
    else{
        for(num=2;num<=N;num++){
            result=0;
             for(i=1;i<=(num/2);i++){
             if(num%i==0){
                 cont=1;
                 result+=i;   
                }  
            } 
            if(cont==1){
            if(result==num)
            cout<<num<<"  ";
            }
        }
    }
return 0;
}