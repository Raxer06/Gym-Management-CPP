//kendi kendini cagırarak islem yapmamızı saglayan fonksiyonlardir.
#include <iostream>
using namespace std;
int myF(int x);
int main(){
int x,result=0;    
cout<<"Enter a number for element the sum \n";
cin>>x;
result=myF(x);
cout<<"Result= "<<result;
return 0;
}
int myF(int x){
    if(x>0){
    return x+ myF(x-1);
    }
    else{
        return 0;
    }
}
