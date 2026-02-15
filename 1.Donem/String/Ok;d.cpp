/* #include <iostream>
#include <string>
#include <cctype>
using namespace std ;
int main(){
string text;
int i;
cout<<"Enter a string \n";
getline(cin,text);
for(int i=0;i<=text.size()-1;i++)
{if(isalpha(text[i])){
    cout<<text[i]<<" ";

}
else if(isdigit(text[i]))
{
    cout<<"Number is "<<text[i]<<" ";
}
}
return 0;
} */
#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <cstring>
using namespace std;
int main()
{
    string text;
    getline(cin.text);
    char str[]=<<text;
    int myopt=0;
    for(int i=0;i<=strlen(str);i++){
                    if(isblank(str[i]))
        myopt++;
    }
    cout<<"Number of blank character:"<<myopt<< "\n";
}