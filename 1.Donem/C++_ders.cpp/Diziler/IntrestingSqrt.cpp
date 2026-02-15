#include <iostream>
using namespace std;
float Square(float* pointer);
int main()
{
    float num;
    cout<<"Enter a number:\n";
    cin>>num;
    cout<<num<<" square is = "<<Square(&num)<<"\n";


    return 0;
}
float Square(float* pointer){
    return *pointer * *pointer;
}
//arrayler pointer gii davanış gösterir
//mesela direk arrayin adını yazarsak ramde ilk tutulan yeri getirir pointer gibi
//başına * koyarsak o adresin değerini getirir.
// ÖNEMLİ
