#include <iostream>
#include <string>
using namespace std;
int main()
{
    
    string text="Wow,goat at the jam nelere pisiriyorsun adamim ozledik seni bir kere";
    cout<<"Enter a string\n";
    for(string::reverse_iterator it=text.rbegin();it!=text.rend();it++){
        cout<<*it;   
    }
    
    
cout<<"\n";

    return 0;
}