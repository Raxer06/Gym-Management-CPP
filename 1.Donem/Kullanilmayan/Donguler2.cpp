#include <iostream>
using namespace std;
int main()
{
    int num1,i=1;
    
    do{//do while kullanmamızın neden, değişkenin bir kez bile olsa değer almasını sağlammaktatır
        i=1;//Burada bunu yapmamızın nedeni nedeni i'yi sıfırlamımız için yapılıyor 
        cout<<"Enter a number\n";
        cin>>num1;
        if(num1<1 || num1>50)
        break;
        while(i<=num1){
        cout<<i<<" ";
        i++; 
        }
        cout<<"\n";
      }while(num1>=1 && num1<50);
return 0;

}