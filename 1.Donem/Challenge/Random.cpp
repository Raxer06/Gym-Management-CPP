#include <iostream>
#include <string>
#include <cstdlib>
#include <time.h>
using namespace std;
int main()
{
    int number=0;
    srand (time(0));
    for(int i=1;i<=20;i++){
    number=rand()%100+1;
    cout<<i<<". random number is "<<number<<"\n";

    }
return 0;


}