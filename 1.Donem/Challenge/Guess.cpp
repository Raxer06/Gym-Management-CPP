#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;
int main(){

srand(time(0));
int num1,repnum=0;
int secret_number=rand()%100-1;
    cout<<"Can you guess my secret number(1 between 100) ?/Benim secret numberimi tahmin edebilir misin ?\n I challenge you bro ! /sana meydan okuyorum ";
    cout<<"But You can enter only 4 number >:)(Sadece 4 hakkin var)";
    cout<<"\nA little information :Sicak= yakin(fark 10 dan az ise) / soguk=uzak(fark 35 ten fazla ise)  \n";
do{
    repnum++;
    cout<<"\nRepeat number="<<repnum<<"st\n"; 
    cin>>num1;
    int gap= abs(num1-secret_number);
    if( num1>secret_number){
    cout<<"Enter more smaller number.(Daha küçük bir sayi girin)\n ";
    if(gap>=35)
    cout<<"Bro there is very cold(Buzzzzz gibi)\n";
    else if( gap<=10)
    cout<<"Bro ,it is very hot in here(sicak mi oldu ne?)\n";
    }else if(num1<secret_number){
    cout<<"Enter more larger number.(Daha büyük bir sayi girin \n ";
    if(gap>=35)
    cout<<"there is very cold(Çok soguk )\n";
    else if( gap<=10)
    cout<<"it is very hot in here(sicak gibi)\n";
    }else {
       cout<<" Congratulations !! .You guessed my secret number :D(tebrik ediyorum benim secret sayimi tahmin ettin)\n";
    }
    }while(num1!=secret_number && repnum<5);
    if(num1==secret_number){
    cout<<"My secret number is "<<secret_number<<"\n ";
    cout<<"And number of repetitons ="<<repnum<<"\n";
    }else{
        cout<<"My secret number is "<<secret_number<<"\n";
        cout<<"I am sorry bro but you lost the challenge.(You can't try number of the repetitions more than four )\n";
    }
return 0;
}