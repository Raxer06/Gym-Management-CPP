#include <iostream>
#include <string>
using namespace std;
int main(){
bool ships[4][4]={
    {0,0,1,0},
    {0,1,1,0},
    {0,0,0,0},
    {1,0,1,0}
};
int shots=0, NumberofLoop=0;
int row,pillar;
while(shots<5){
cout<<"Selecting the coordinates for ship \n";
cout<<"Enter a row number(0 between 3)\n";
cin>>row;
cout<<"Enter a pillar number(0 between 3)\n";
cin>>pillar;
if(ships[row] [pillar]){
    ships[row] [pillar]=0;
    cout<<"You shot."<<(5-shots)<<" left"<<"\n";
    shots++;
}else{
    cout<<"You missed to shot\n";
}
NumberofLoop++;


}
cout<<"Victory!\n";
cout<<"You won in "<<NumberofLoop<<"\n";
return 0;
}