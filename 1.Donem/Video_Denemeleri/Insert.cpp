#include <iostream>
#include <string>
using namespace std;
int main()
{
string tx1,tx2,tx3;
tx1="To be";
tx2="question ";
tx3=" or not the";
tx1.insert(5,tx3,0,7);
cout<<tx1;
tx1.insert(13,tx3,7,11);
cout<<tx1;

return 0;
}