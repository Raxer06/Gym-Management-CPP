#include  <iostream>
#include <string>
using namespace std;
int main()
{
    string text;
    string* pointer=&text;
    cout<<"Enter a string ";
    cin>>text;
    cout<<text<<"\n";
    cout<<&text<<"\n";
    cout<<pointer<<"\n";
    cout<<*pointer<<"\n";
    cout<<&pointer<<"\n";
    cout<<"Enter a different string ";
    cin>>text;
     cout<<text<<"\n";
    cout<<&text<<"\n";
    cout<<pointer<<"\n";
    cout<<*pointer<<"\n";



    return 0;
}