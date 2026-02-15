/* #include <iostream>
using namespace std;
int addition(int num1,int num2);
int subtraction(int num1, int num2);
int multiplication(int num1,int num2);
int devide(int num1,int num2);
int main()
{
    char ch,q=0,e=0;
    double num1,num2;
    do{
    cout<<"Which do the operation  entered number ?\n'+' =(num1+num2)\n'-' =(num1-num2)\n'*' =(num1*num2)\n'/' =(num1/num2)\n"; 
    cin>>ch;

    cout<<"Enter two number for do the operation \n To exit the program from keyboard,press Q or E key\n" ;
    cin>>num1>>num2;
    if(ch== '+' || ch=='-' || ch=='*' || ch=='/')
    {switch(ch){
        case '+' :cout<<addition(int num1,int num2)<<"\n";break;
        case '-' :cout<<subtraction(int num1,int num2)<<"\n";break;
        case '*' :cout<<multiplication(int num1,int num2)<<"\n";break;
        case '/' :if(num2!=0)
            {cout<<devide(int num1,int num2)<<"\n";
            else
            cout<<"Bro ,you can't devide a number by zero.\n";break;
            }
        default:cout<<"Wrong choice bro\n";break;    
        }
    }
    
    else{
        cout<<"Please try enter a with valid character\n";
        }
    
    }while(q || e);
    if( q || e)
    cout<<"Exiting the program.See you later:)...\n";
     return 0;
    

}
int addition(int num1,int num2){num1+num2}
int subtraction(int num1, int num2)
{num1-num2}
int multiplication(int num1,int num2)
{num1*num2}
int devide(int num1,int num2)
{if(num2!=0)
    num1/num2}
 */
#include <iostream>
using namespace std;

int main()
{
    char ch;
    double num1, num2;
    
    cout << "--- Fonksiyonel Hesap Makinesi ---\n";
    cout << "Programdan cikmak icin operatör olarak 'q' veya 'e' girin.\n";

    do {
        cout << "\n--------------------------------\n";
        
        // Önce operatörü alıp çıkış karakteri olup olmadığını kontrol edelim.
        cout << "Yapmak istediginiz islemi girin (+, -, *, /) veya (q/e) ile cikis yapin: "; 
        cin >> ch;
        
        // ⭐ 1. Düzeltme: Çıkış karakteri kontrolü
        if (ch == 'q' || ch == 'Q' || ch == 'e' || ch == 'E') {
            break; // Döngüyü kır ve çıkış mesajına git.
        }

        cout << "Iki sayi girin (Örn: 10 5.5): ";
        cin >> num1 >> num2;
        
        // ⭐ 3. Düzeltme: Operatör kontrolü doğru söz dizimi ile.
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            
            switch (ch) {
                case '+':
                    cout << "Sonuc: " << (num1 + num2) << "\n";
                    break; // ⭐ 2. Düzeltme: Break eklendi.
                case '-':
                    cout << "Sonuc: " << (num1 - num2) << "\n";
                    break;
                case '*':
                    cout << "Sonuc: " << (num1 * num2) << "\n";
                    break;
                case '/':
                    // Sıfıra bölme kontrolü zaten doğruydu.
                    if (num2 == 0) {
                        cout << "HATA: Sifira bolme yapilamaz!\n";
                    } else {
                        cout << "Sonuc: " << (num1 / num2) << "\n";
                    }
                    break; // ⭐ 2. Düzeltme: Break eklendi.
            }
        } else {
            // Geçersiz operatör mesajı, çıkış karakterleri zaten yukarıda kontrol edildi.
            cout << "Gecersiz operatör girdiniz. Lutfen '+', '-', '*', '/' kullanin.\n";
        }

    // ⭐ 1. Düzeltme: Çıkış Break ile yapıldığı için koşul sürekli çalışacak şekilde true yapıldı.
    } while (true); 
    
    // Çıkış mesajı sadece bir kez yazılır.
    cout << "Exiting the program. See you later:)...\n";
    return 0;
}