#include <iostream>//UNUTMA arrayler 0 dan başlar birden değil !!!
#include <cmath>
using namespace std;
int main()
{
string phone[7]={"Iphone","Samsung","Nokia","Xiaomi","Oppo","Google","Huawei"};
int FavNumber[5]={7,13,72,109,59 };
/* for(int i=0;i<5;i++){
    cout<<phone[i]<<"  ";
    cout<<FavNumber[i]<<"\n";
}
 */
for(int i:FavNumber)//bu işlem for için kullanılabilir pekala
cout<<i<<"  ";

return 0;
}