#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main(){
    string txt;
    int control=0;//Küçük harf olduğunu gösteriyor
    cout<<"Enter your string\n";
    getline(cin,txt);
    for(int i=0;i<=txt.size();i++){
        if(isupper(txt[i])){
            cout<<"Enter only lower case string\n";
            control=1;//Büyük harf oldu artık  
            break;
        }
    }
    if(control ==0){
        cout<<"your string:"<<txt<<"\n";
    }
return 0;
}