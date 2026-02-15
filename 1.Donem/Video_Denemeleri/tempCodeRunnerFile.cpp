#include <iostream>
#include <sttring>
using namespace std;
int main()
{
    string text1,text2,text3;
    text1="Enter a Number";
    text2="Check your please";
    text3="If want to  ";
    text1.insert(7,text2);
    cout<<text1<<"\n";


    return 0;
}