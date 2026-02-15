#include <iostream>
using namespace std;
int main()
{ 
 char myChar;
 cout<<"Enter a random character \n";
 cin>>myChar;
    if((myChar >= 'A') && (myChar<= 'Z')){
         cout<< "Your charecter is Big letter\n";   }
    else if ((myChar >='a') && (myChar<='z')){
    cout<<myChar<< " is small character\n" ;
    } else{
        cout<<myChar<< " is not letter \n";
    }


    return 0;
}
