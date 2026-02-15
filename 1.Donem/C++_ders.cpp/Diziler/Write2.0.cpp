#include <iostream>
using namespace std;
int main()
{
double deger,sayilarim[7]={0,0,0,0,0,0,0};//Dikkatli ol 0 dan başlıyor
int choice,index;
do{
cout<<" Enter a number /Quit the program(-7) ,write(1) or read(2)\n";
cin>>choice;
if(choice==-7)
{
    cout<<"Quiting the program ...\n";
    break;}
if(choice!=2 && choice!=1)
{
    cout<<"Did you crash your head the something?\n";
    continue;
}
cout<<"Which do index for operation ?";
cin>>index;
if(index>6 ||index<0)
{
    cout<<"Index enter range of the 0 or 6 number\n ";
    continue;

}
switch(choice)
{
case 1:
{cout<<"Which one enter a volue number\n";
sayilarim[index]=deger;
cout<<"Write peration is successful !\n";
cout<<"Index's new volue ="<<deger<<"\n";
break;
}

case 2:{cout<<"index "<<index<<"'s volue ="<<sayilarim[index]<<"\n";
break;}
default:
    break;
}




}while(choice!=-7);
return 0;


}