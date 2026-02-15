/*#include <iostream>
using namespace std;
int main()
{
    char letter;
    cout<<" enter a letter";
    cin>>letter;
    switch(letter)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'u':
        case 'o':cout <<letter<<" is a vowel \n";break;
        default:cout << letter<<" is a not vowel \n";
                cout <<letter<<" is a not letter\n";break;
    }
}*/
#include <iostream>
using namespace std;
int main()
{
    while(true)
    {
        short int number;
        cout<<"enter a number month";
        cin>>number;
        if(number<12 &&  number>1){
            cout<<"Enter a valid month number bro \n";
            switch(number) {
                case 4:
                case 6:
                case 9:
                case 11: cout<<"This month has 30 day ";break;
                case 1:
                case 3:
                case 5:
                case 7:
                case 8:
                case 10:
                case 12 :cout <<"This month has 31 day ";break;
                case 2: ;cout<< "This month has 28 or 29 day ";break;
                default : cout<<"Please use the your brain Bro ";break;
            }
        }else{
            continue; //<= bu ifade donguyu basa almayi saglar
        } 
    }
  return 0;
}