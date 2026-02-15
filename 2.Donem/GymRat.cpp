#include <iostream>
#include <fstream>
#include <string>
#include <iomanip> // Hizalama ve temiz çıktı için bu şart

using namespace std;

class Member {
private:
    string name;
    int age;
    float height;
    float weight;
    string gender;

public:
    Member(string n, int a, float h, float w, string g) 
        : name(n), age(a), height(h), weight(w), gender(g) {}

    void DosyayaKaydet() {
        ofstream dosya("gymuyeleri.txt", ios::app);
        if (dosya.is_open()) {
            dosya << name << " " << age << " " << height << " " << weight << " " << gender << endl;
            dosya.close();
            cout << "\n[!] Kayit basarili. Basmaya devam!\n";
        }
    }

    static void DosyayiOku() {
        ifstream dosya("gymuyeleri.txt");
        string n, g;
        int a;
        float h, w;

        if (!dosya.is_open()) {
            cout << "\n[ERROR] Okunacak dosya bulunamadi.\n";
            return;
        }

        // --- TABLO BASLIGI ---
        cout << "\n" << string(60, '=') << endl;
        cout << left << setw(15) << "ISIM" 
             << setw(10) << "YAS" 
             << setw(10) << "BOY" 
             << setw(10) << "KILO" 
             << setw(10) << "CINSIYET" << endl;
        cout << string(60, '-') << endl;

        // --- VERILER ---
        while (dosya >> n >> a >> h >> w >> g) {
            cout << left << setw(15) << n 
                 << setw(10) << a 
                 << setw(10) << h 
                 << setw(10) << w 
                 << setw(10) << g << endl;
        }
        cout << string(60, '=') << "\n" << endl;
        dosya.close();
    }
};

int main() {
    int secim;
    do {
        cout << "--- GYM MANAGEMENT SYSTEM ---\n";
        cout << "1. Add New Member\n2. List All Members\n3. Exit\nSelection: ";
        cin >> secim;

        if (secim == 1) {
            string n, g; int a; float h, w;
            cout << "Name: "; cin >> n;
            cout << "Age: "; cin >> a;
            cout << "Height (cm): "; cin >> h;
            cout << "Weight (kg): "; cin >> w;
            cout << "Gender: "; cin >> g;

            Member* yeniUye = new Member(n, a, h, w, g);
            yeniUye->DosyayaKaydet();
            delete yeniUye; 
        } 
        else if (secim == 2) {
            Member::DosyayiOku();
        }
    } while (secim != 3);

    return 0;
}