#include <iostream>
#include "New_Project.h"
using namespace std;
int main(){
    int number1,number2;

    cout << "enter your number" ;
    cin >> number1;
    cout <<" enter your second number";
    cin>> number2;
    if (number1 < number2)
    {
        cout << "number1-number2=" << number1 - number2 << "\n";
    }
    else if (number1 == number2)
    {
        cout << "number1 *number2=" << number1 * number2 << "\n";
    }
    else
    {
        cout << "number1+number2=" << number1 + number2 << "\n";
    }
}