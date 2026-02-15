#include <iostream>
#include <string>
#include <clocale>
using namespace std;
int main()
{ 
    setlocale(LC_ALL,"Turkish");//setlocale dışarıdan veri girmek isttediğimizde kabul etmez sadece girili veriye türkçe karakter kullanmasına izin verir.
    string Codename;//setlocale'e(LC_ALL,"tr_TR.utf8 kullanırsak veriyi türkçe işeyebilirz")
    cout<<"Enter your code name at the screen:\n";
    getline(cin,Codename);
    if(Codename.size()>6){
        cout<<"There is no one with "<<Codename<<" name here.\nBro to be honest ! \n";
    }else{
       cout<<Codename<<" Welcome!I see you little than good bro\n";
    }
    cout<<"Your name is length="<<Codename.size();
    return 0;
}