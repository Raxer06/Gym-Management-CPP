#include <iostream>
#include <string>
using namespace std;
class Home{
    public:
    string type;
    int roomNo;
    string size;
    string country;
    string year;
    void Home(){
        cout<<"I think that house is very incredible !";

    }
    float length;
}
 int main(){

Home Home1;

Home1.type = "village";
Home1.roomNo = 6;
Home1.size ="226 m^2";
Home1.country="Boston";
Home1.length=3.1;
Home1.year=12;


    return 0;
 }
