#include <iostream>
#include <string>
#include <cctype>
#include <limits>
using namespace std ;
int main()
{
    char q;
    cout<<"enter character\n";
    cin>>q;
     if(isalnum(q)){
     cout<<"You entered a number or letter \n";
     }
   
    
    else{
        cout<<"You don't entered number or letter\n";
    }
return 0;
}