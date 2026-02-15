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
    Home(){
        cout<<"I think that house is very incredible !\n";
    }
    float length;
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

Home Home1;

Home1.type = "village";
Home1.roomNo = 6;
Home1.size ="226 m^2";
Home1.country="Boston";
Home1.length=3.1;
Home1.year=12;
Home1.prize="100,000 $";

Home Home2;
Home2.type = "apart";
Home2.roomNo = 99;
Home2.size ="56 m^2";
Home2.country="Besiktas";
Home2.length=1.9;
Home2.year=35;
Home2.prize="2,000,000 $ ";


cout<<"Name:Home1\n";
cout<<"Type:"<<Home1.type<<"\n";
cout<<"Room Number:"<<Home1.roomNo<<"\n";    
cout<<"Size:"<<Home1.size<<"\n";
cout<<"Country:"<<Home1.country<<"\n";
cout<<"Length:"<<Home1.length<<"\n";
cout<<"Year:"<<Home1.year<<"\n";
cout<<"Prize:"<<Home1.prize<<"\n";
Home1.message();
cout<<"\n\n";

cout<<"Name:Home2\n";
cout<<"Type:"<<Home2.type<<"\n";
cout<<"Room Number:"<<Home2.roomNo<<"\n";    
cout<<"Size:"<<Home2.size<<"\n";
cout<<"Country:"<<Home2.country<<"\n";
cout<<"Length:"<<Home2.length<<"\n";
cout<<"Year:"<<Home2.year<<"\n";
cout<<"Prize:"<<Home2.prize<<"\n";
Home2.note();



return 0;
 }
