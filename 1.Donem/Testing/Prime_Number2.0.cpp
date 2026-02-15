#include <iostream>
using namespace std;
int main()
{
  long long num1=1,i=1,control=0; 
   do{  
     control=0;
     cout<<"Enter a number for me :] \n \t[Enter 0 for quit the program\n]";
     cin>>num1;
               if(num1==0){
                cout<<"Quiting the program.Good bye ...\n";
                 break;}


               if(num1<0){
                cout<<"please,enter a Positive number\n";
               continue;
                }
                
                if(num1==1){
                 cout<<num1<<" is not prime number\n";
                 continue;       
                }
                
                else if(num1==2){
                cout<<num1<<" is prime number\n";
                }
                
                else{ 
                for(i=3;i*i<=num1;i+=2)
                {
                        if(num1%i==0)  
                        {control=1;                   
                        break;
                         }
                }


                if(control == 0 ){
                cout<<num1<<" is prime number\n";
                }
                
                else{
                cout<<num1<<" is not prime number\n";
                }
            
            }
        }while(num1!=0);

        
        return 0;
    }