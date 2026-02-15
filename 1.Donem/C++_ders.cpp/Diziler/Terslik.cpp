#include <iostream>

void sortIt();
void gosterarray();
void gosterarrayters();
using namespace std;
 int sayilarim[7],i;
int main (){
cout<<"Enter the array 7 numbers:\n";
for(i=0;i<7;i++)
cin>>sayilarim[i];
cout<<"\nOnceki gosterim\n";
gosterarray();
cout<<"\nSorting the array ...\n";
sortIt();
cout<<"\nSonraki gosterim\n";
gosterarrayters();
cout<<"\n";
return 0;

}
void sortIt(){

}void gosterarray(){
    for(i=0;i<7;i++)
    cout<<sayilarim[i]<<" ";
    }
void gosterarrayters(){
    for(i=6;i>=0;i--)
    cout<<sayilarim[i]<<" ";
}
