#include <iostream>
using namespace std;
void print(string fname,char mynum);
//Ama bildirim yapmak daha mantıklı çümkü main fonksiyonu daha yukarıda olması güzel
int main()
{
print(" Suha",'6');
print(" Nobody",'6');
print(" Bro",'6');
print(" Rose",'9');
cout<<"\n";    
    return 0;
}
void print(string fname,char mynum){//<= buraya birden fazka parametre yazabilirim

    cout<<"Hello"<<fname<<" and " <<mynum<<"\n";

}