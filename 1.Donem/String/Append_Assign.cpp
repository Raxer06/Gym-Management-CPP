#include <iostream>
#include <string>
using namespace std;
int main()
{
string name1,name2;
int num =06;
name1="Suha ";
name2="Mutlu ";
name1+=name2;
name1+=num;
name1+=" Prof docent dr ordinaryus";
name1+="\n";
name1.append(name2,0,3);
name1.append("Korks nothing");
cout<<name1<<"\n";


  return 0;  
}