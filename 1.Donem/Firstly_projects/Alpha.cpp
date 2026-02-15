#include <iostream>
using namespace std;
int main()
{  /*int myNumber;
    cout<<"Enter your number:";
    cin>>myNumber;
    if(myNumber<0) {
    cout << "please enter a positive number";
    }else{
    if(myNumber % 2 == 0)
    cout<<myNumber<<" is an even number\n";
    else
    cout<<myNumber<<" is an odd number Bro!\n";
    }*/ 
   // <= Tek mi Cift mi oldugunu anlayan Program
   int x,y,z,Tmin,Tmax;
   cout<<" enter three numbers :";
   cin>>x>>y>>z;
   if(x>y && x>z){
   Tmax= x;
   Tmin=(y<z)? y : z ;// <= Kısa if kulanma mantıgı
   cout <<"Max number is "<<Tmax<<" \n";
   cout <<"Min number is "<<Tmin<<" \n";
   }else if(y>x && y>z){
   cout <<"Max number is "<<Tmax<<" \n";
   cout <<"Min number is "<<Tmin<<" \n";
   Tmax=y;
   Tmin=(x<z)? x : z;
   }else{
   Tmax=z;
   Tmin=(y<x)? x : y;
   cout <<"Max number is "<<Tmax<<" \n"; 
   cout <<"Min number is "<<Tmin<<" \n";
   }//Max veMin gosteren program;

    return 0;

}