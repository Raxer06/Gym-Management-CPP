#include <iostream>
#include<string>
using namespace std;

int main()
{ 
  string str1="Abdurrahman ";
  string str2="Suha ";
  string str3="Mutlu";
  string str4;
  str4=str1.append(str2); 
  
  str4=str4.append(2000,'M');
  cout<<str4;
  str4=str4.append(2000,'U');
  cout<<str3;
  str4=str4.append(2000,'T');
  cout<<str4;
  str4=str4.append(2000,'L');
  cout<<str4;
  str4=str4.append(2000,'U');
  cout<<str4;
return 0;
}