#include <iostream>
#include <string>
using namespace std;
int main()
{
    double myValue,myNum[6]={0,0,0,0,0,0};
    int choice,index;

do{
cout<<"enter a choice \n";
cout<<"\t [1]=read the array\n";
cout<<"\t [2]= write the array\n";
cout<<"\t [-7] = quit the program\n";
cin>>choice;
if(choice==-7){
    cout<<"Quiting the program...\n";
break;
}
if(choice!=1 && choice!=2){
    cout<<"Bro ,Are you kiding me???\n";
    continue;
}
cout<<"Enter array index\n";
cin>>index;
    if(index>5 || index<0){
    cout<<"Bro .It must be in the range of 0 or 5 number ";
    continue;

}
switch(choice){
    case 2:cout<<"Enter a value :\n";
           cin>>myValue;
           myNum[index]=myValue 
           cout<<"Operation successful !\n";
    break;
    case 1:cout<<"Enter a value :\n";
            cin<<myValue;
            cout<<"myNum["<<index<<"]="<<myNum[index]<<"\n";
    break;
}



}while(choice!=0);
return 0;
}