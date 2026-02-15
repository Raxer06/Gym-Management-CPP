#include <iostream>
#include <cmath>
using namespace std;
int main()
{
float a,b;

cout<<floor(-4.3)<<"\n";//bir alt kısma yuvarlar (zemin demek zaten)
cout<<ceil(29.11)<<"\n";//Bir üst sayıya yuvarlar nerede olduğu frketmez (tavan demek zaten)
cout<<round(2.65)<<"\n";//sayı hangi sayıya daha yakınsa ona yuvarlar
cout<<copysign(9,-6)<<"\n";    //
cout<<copysign(4,-8)<<"\n";   // Bunlar ise ilkinin değeri ikincisinin işaretini alır.
cout<<copysign(11,6)<<"\n";    //
cout<<abs(-19.72)<<"\n"; //Mutlak değer için kullanılır.n
return 0;

}