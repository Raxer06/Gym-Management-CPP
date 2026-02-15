#include <iostream>
using namespace std;
int main()
{
    int num,i=1,toplam=0;
   do{ 
    toplam=0;
    cout<<"Enter a  positive number\n";
    cin>>num;
    if(num==13){
        cout<<"Quiting the program.Good bye ...\n";
        break;
    }
    if(num<=0){
        cout<<"You disobey orders\n Now try again\n";  
        continue;
    }


    else{
        for(i=1;i<=num/2;i++){
            if(num%i==0){   
            toplam=toplam+i;    
             }
         }
        

        if(num==toplam){
            cout<<num<<" is perfect number \n";    
        }
        
        
        else {
            cout<<num<<" is not perfect number\n";
        }


        }
        }while(num!=13);
        return 0;
}