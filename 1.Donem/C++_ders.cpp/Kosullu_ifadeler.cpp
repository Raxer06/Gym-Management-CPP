/*#include <iostream>//Mantiksal operator// 
using namespace std;
int main()
{ //kısaca x-=5 =>x=x-5 demek
int x= 9,y=13;

cout<<(!(x>8 || y<=13 ))<<"\n";
return 0;
}
*/
#include <iostream>
using namespace std;
int main(){
int top = 0;
int secret_number = 69;
while (top != secret_number){
 cout<<"can you guess  my favorite number ?";
cin >>top;
if (top > secret_number){ 
cout<<"this number is Big.try again bro \n";
}
else if(top == secret_number){
    cout<<"My number is 69 :D \n";
    cout<<"did you talk about you are very smart ;)";
}
else{ 
cout <<"this number is small. try again !!\n";
}
}

return 0;
}