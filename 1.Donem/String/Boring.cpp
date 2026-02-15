#include <iostream>
#include <string>
#include  <cctype>
using namespace std;
int main()
{
    string txt;
    cout<<"Enter a string bro\n";
    getline(cin,txt);
    for(int i=0;i<txt.size();i++){
        if(islower(txt[i])){
            cout<<txt[i]<<"  ";
        }
    }
return 0;
}
