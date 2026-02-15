#include <iostream>
using namespace std;
int main()
{
    int i,row,gap,j,num=1;
    cout<<"Enter a number for row ";
    cin>>row;   
        
    
        for(i=0;i<=row;i++){
        
        for(gap=0;gap<=row-i;gap++)
        cout<<"  ";
        
        
        
        for(j=0;j<=i;j++){
        if(j==0){
            num=1;
            }
                else{
                num=num*(i-j+1)/j;//<=En ZOR YER 
                 }
            
                cout<<num<<"   ";
           }
                cout<<"\n";
        }


return 0;

}