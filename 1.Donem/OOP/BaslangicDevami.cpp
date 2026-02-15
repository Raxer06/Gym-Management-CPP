#include <iostream>
#include <string>
using namespace std;
class Home{
    public:
    string type;
    int roomNo;
    string size;
    string country;
    int year;
    string prize;
    Home(string a ,int b ,string c, string d, int e, string f){
        type=a;
        roomNo=b;
        size=c;
        country=d;
        year=e;
        prize=f;
    }
   
    void message();
    void note();

    };
    void Home::message(){
        cout<<"That house is very expensive :( \n";
    }
    void Home::note(){
        cout<<"That house is very cheap .You cant find  more than cheaper house in the Istanbul :) \n";
    }
 int main(){

Home Home1("village",6,"226 m^2","Boston",12,"100,00$");



cout<<"Name:Home1\n";
cout<<"Type:"<<Home1.type<<"\n";
cout<<"Room Number:"<<Home1.roomNo<<"\n";    
cout<<"Size:"<<Home1.size<<"\n";
cout<<"Country:"<<Home1.country<<"\n";
cout<<"Year:"<<Home1.year<<"\n";
cout<<"Prize:"<<Home1.prize<<"\n";
Home1.message();
cout<<"\n\n";




return 0;
 }
