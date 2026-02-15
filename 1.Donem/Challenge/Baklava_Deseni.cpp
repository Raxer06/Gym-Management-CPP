/* #include <iostream>
#include <cmath>
using namespace std;
int main()
{
int row,gabe,i,j;
cout<<"Enter a even number for baklava pattern's row :\n";
cin>>row;
for(i=0;i<=row/2;i++)
{
    for(gabe=0;gabe<=(row/2)-i;gabe++){
    cout<<"  ";}

     for(j=0;j<row/2;j++){
      cout<<"*";  
     }
     cout<<"\n";
    
}
for(i=row/2;i<=row;i++)
{
    for(gabe=row/2;gabe>=row-i;gabe--){
    cout<<"  ";}

     for(j=row;j<row;j++){
      cout<<"*";  
     }
    cout<<"\n";
}


return 0;

} */
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int row, gabe, i, j;
    cout << "Enter an EVEN number for the pattern's row (e.g., 8):\n";
    
    // Giriş kontrolü (çift sayı istedigin icin row % 2 == 1 kontrolu yaptik)
    if (!(cin >> row) || row <= 0 || row % 2 != 0) { 
        cout << "Invalid input. Please enter a POSITIVE EVEN number.\n";
        return 0;
    }
    
    int yarim = row / 2;
    
    // --- BÖLÜM 1: ÜST YARI (Yıldız blokları sabit) ---
    // i, 0'dan yarim - 1'e kadar gider
    for (i = 0; i < yarim; i++) {
        
        // 1. Boşluklar (Gabe): Merkeze yaklastikca azalir (yarim - i) kadar
        for (gabe = 0; gabe < yarim - i - 1; gabe++) {
            cout << " ";
        }
        
        // 2. Yıldızlar (J): row/2 KADAR SABİT YILDIZ basar (senin istedigin mantik)
        for (j = 0; j < yarim; j++) {
            cout << "*"; 
        }
        
        cout << "\n"; 
    }

    // --- BÖLÜM 2: ALT YARI (Yıldız blokları sabit) ---
    // i, yarim'dan row'a kadar gider (yarim bosluk olusturmak icin)
    for (i = 0; i < yarim; i++) {
        
        // 1. Boşluklar (Gabe): Merkeze yaklastikca artar (i kadar)
        for (gabe = 0; gabe < i; gabe++) {
            cout << " ";
        }
        
        // 2. Yıldızlar (J): row/2 KADAR SABİT YILDIZ basar
        for (j = 0; j < yarim; j++) {
            cout << "*"; 
        }
        
        cout << "\n"; 
    }

    return 0;
}//Başaramadık abi !!!!!