#include <iostream>
using namespace std;
int main()
{
    int num1=1,i;
    long long factorial=1;
    do{ 
         cout<<"Hey! Please enter a number \n [Enter 31 for quit the program] ";
        cin>>num1;
            if(num1<0){
    
            
             cout<<"My bro,please enter a number greater than zero\n ";
            }else{
             factorial=1;
                for(i=1;i<=num1;i++){
                    factorial=factorial*i;//Veya kısaca 'factorial*=i' yazabilirsin hem daha kullanışlı
        
                }
                cout<<factorial<<" \t";

                }
                if(num1==31){
                    cout<< " \n Okey bro :b !\n Quiting the program\n";
                    break;
            }
        }while(num1!=31);
   return 0;

}