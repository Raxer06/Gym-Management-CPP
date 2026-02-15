#include <iostream>
using namespace std;
int main()
{
    /*int day;
    cout <<"Enter a day of the week : ";
    cin  >>day;
    switch(day)
    {
    case 1: cout <<"Monday\n";break;// <= break kullanılması terminalde okumaya devam eder.
    case 2: cout <<"Tuesday\n";break;
    case 3: cout <<"wednesday\n";break;   
    case 4: cout <<"Thursday\n";break;
    case 5: cout <<"Friday\n";break;
    case 6: cout <<"Saturday\n";break;
    case 7: cout <<"Sunday\n";break;
    default: cout <<"Please Enter a valin day of the week: \n";
    return 0;*/
    int x=9,y=7,result;
    result=(x==6)? 19 : ((y==12)? 10: 8 );// <= kısa if else için kısa if else yapimi
    switch (x) 
    { 
        case 6: result=19;break;
        default:switch(y)
        {
            case 12: result=10;break;
            default: result =8;


        }

    }
    cout <<result<< "\n";
    return 0;

}