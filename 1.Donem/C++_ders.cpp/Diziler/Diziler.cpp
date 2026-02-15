/*  #include <iostream>
#include <string>
using namespace std;
int main()
{
    string letters[2][2][2]={
        {
            {"A","B"},
            {"C","D"}
        },
        {
            {"E","F"},
            {"G","H"}
        }

    };
    cout<<letters[1][0][1];
return 0; 
} */
#include <iostream>
#include <string>
using namespace std;
int main(){
string letters[2][4]={
        
            {"A","B","C","D"},
            {"E","F","G","H"}
        };
for(int i=0;i<2;i++){
    for(int j=0;j<4;j++){
        cout<<letters[i][j]<<" ";
    }
    cout<<"\n";
    }



    return 0;
}