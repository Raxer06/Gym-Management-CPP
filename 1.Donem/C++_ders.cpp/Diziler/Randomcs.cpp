#include <iostream>
#include <time.h>
#include <cstdlib>
using namespace std;
int main()
{
    int zar,myNum[7]={0,0,0,0,0,0};
    srand(time(0));
    for(int i=1;i<=100;i++){
        zar=rand()%6+1;
        myNum[zar]++;

    }
    cout<<"Zar no \t\t Kac kez geldi \n";
    for(int j=1;j<7;j++){
    cout<<j<<"\t\t"<<myNum[j]<<"\n";
    }
    return 0;
}