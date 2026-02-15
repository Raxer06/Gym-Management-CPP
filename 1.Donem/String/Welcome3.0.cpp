#include <iostream>
#include <string>
using namespace std ;
//Alfabetik olarak büyük olan daha büyüktür
int main()
{
string txt1,txt2,txt3,largest;
txt1= "Book";
txt2= "LibrarryBookShop";
txt3= "Library's book";
if(txt1<txt2 && txt1>txt3)
largest=txt1;
else if(txt2<txt1 && txt2>txt3)
largest=txt2;
else{
    largest=txt3;
}
return 0;
}