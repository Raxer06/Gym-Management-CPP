#include <iostream>
using namespace std;
int factorial(int x);


int main()
{
    int num1,result=0;
    cout<<"enter a  positive number  up to want factorial element : " ;     
    cin>>num1;
    if(num1>0){
    result=factorial(num1);
    cout<<num1<<"!="<<result;
    }
    else{
        cout<<"Bro,only positive numbers for factorial to be";
        
    }
    return 0;
}


int factorial(int x){
    if(x>0)
    return x*factorial(x-1);
    else { //Burada else kullanmamızın nedeni zaten negatif sayıları elediğimiz icin geriye sadece  0 sayısı kalmis olmasıdır
        return 1;
    }
}