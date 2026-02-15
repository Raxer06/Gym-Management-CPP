#include <iostream>
#include <cmath>
using namespace std;
int main()
{   int orjnum;
    int armnum,i, toplam=0;
    orjnum=armnum;
    cout<<"Enter a number for armstrong number\n";
    cin>>armnum;
    if(armnum<=0)
    cout<<"Please a positive number\n";
    else{
        i=0;
        while(armnum>0)
        {

            armnum/=10;
            i++;

        }
        int pownum,basamak_sayisi=i+1;
        armnum=orjnum;
        while(armnum>0 )
        {armnum%10
            pow(armnum,i)=pownum;
            toplam+=pownum;
            
        }

    }


            
        }
        





    }    

return 0;
    }





    return 0;
}