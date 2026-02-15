#include <iostream>
#include <string>
using namespace std;
int main(){
string text;
cout<<"Enter your string at the screen\n";
getline(cin,text);
int myLength= text.size();
cout<<text<<"\n";
text.resize(myLength*2,'*');
cout<<text<<"\n";
text.resize(myLength-9);
cout<<text<<"\n";
return 0;
}