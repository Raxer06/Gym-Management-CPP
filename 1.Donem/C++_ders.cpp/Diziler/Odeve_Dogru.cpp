#include <iostream>
#include <string>
using namespace std;
typedef struct Ogrenci{
    string name;
    string surname;
    string number;
    int age;
    string country;
    int classN;       
}study;//Burada typedef kullanarak structer'a da takma ad oluşturmuş oluyoruz

int main()
{
     
   //Aga ÖENMLİ BÖYLE YAPARSAN VE SIRASINA DİKKAT EDERSEN DAHA MANTIKLI 
    study ex={"Abdurrahman Suha ","Mutlu","B251210061",21,"Nallihan",1};
    Ogrenci end={"Mr. Robot","Mack","B25060606060",25,"New York",999};
   /* Ogrenci1.name="Abdurrahman Suha";
     Ogrenci1.surname="Mutlu";
    Ogrenci1.number="B251210061";
    Ogrenci1.age=21; BÖYLE YAPMAYARAK DAHA VERİMLİ KOD YAZIYORUZ
    Ogrenci1.country="Nallihan";
    Ogrenci1.classN=1;
 */
cout<<"Name="<<ex.name<<"\n";
cout<<"Surname="<<ex.surname<<"\n";
cout<<"Number="<<ex.number<<"\n";
cout<<"Age="<<ex.age<<"\n";
cout<<"Country="<<ex.country<<"\n";
cout<<"Class="<<ex.classN<<"\n";
cout<<"\n\n*************************\n\n";
cout<<"Name="<<end.name<<"\n";
cout<<"Surname="<<end.surname<<"\n";
cout<<"Number="<<end.number<<"\n";
cout<<"Age="<<end.age<<"\n";
cout<<"Country="<<end.country<<"\n";
cout<<"Class="<<end.classN<<"\n";
return 0;
}
