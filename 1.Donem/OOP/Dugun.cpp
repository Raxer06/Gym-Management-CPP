/****************************************************************************
**					SAKARYA ÜNİVERSİTESİ
**			         BİLGİSAYAR VE BİLİŞİM BİLİMLERİ FAKÜLTESİ
**				    BİLGİSAYAR MÜHENDİSLİĞİ BÖLÜMÜ
**				          PROGRAMLAMAYA GİRİŞİ DERSİ
**
**				ÖDEV NUMARASI…...: Proje
**				ÖĞRENCİ ADI...............: Emre Zorlu
**				ÖĞRENCİ NUMARASI.: B241210037
**				DERS GRUBU…………: A Grubu
****************************************************************************/

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <cstdio>   // Dosya silme (remove) ve yeniden adlandırma (rename) için [cite: 88]
#include <limits>

using namespace std;

// --- YARDIMCI YAPILAR ---

struct Tarih {
    int gun, ay, yil;
};

// --- SINIF TANIMLAMALARI ---

class Davetli {
public:
    int dugunID;
    int davetliID;
    string ad, soyad, yakinlik, telefon, durum;

    // Davetli bilgilerini dosyaya kaydeder [cite: 21]
    void kaydet() {
        ofstream yaz("Davetliler.txt", ios::app);
        yaz << dugunID << " " << davetliID << " " << ad << " " << soyad << " " 
            << yakinlik << " " << telefon << " " << durum << endl;
        yaz.close();
    }
};

class Dugun {
public:
    int dugunID;
    string patronAd, patronTel, damatAd, damatBabaAd, gelinAd, gelinAnneAd;
    Tarih tarih;
    int salonNo, kisiSayisi;
    double ucret;

    // Düğün bilgilerini ana dosyaya kaydeder [cite: 3, 4]
    void kaydet() {
        ofstream yaz("Dugunler.txt", ios::app);
        yaz << dugunID << " " << patronAd << " " << tarih.gun << " " << tarih.ay << " " 
            << tarih.yil << " " << gelinAd << " " << damatAd << " " << ucret << endl;
        yaz.close();
    }
};

// --- FONKSIYONLAR ---

// Kayıt silme işlemi için <cstdio> kullanımı [cite: 32]
void dugunSil(int silinecekID) {
    ifstream oku("Dugunler.txt");
    ofstream yaz("Gecici.txt");
    
    int dID, g, a, y;
    string pAd, gAd, dmAd;
    double ucr;
    bool bulundu = false;

    // Dosyayı satır satır tara [cite: 140-142]
    while (oku >> dID >> pAd >> g >> a >> y >> gAd >> dmAd >> ucr) {
        // Silinecek kayıt değilse geçici dosyaya yaz
        if (dID != silinecekID) {
            yaz << dID << " " << pAd << " " << g << " " << a << " " << y << " " << gAd << " " << dmAd << " " << ucr << endl;
        } else {
            bulundu = true;
        }
    }
    oku.close();
    yaz.close();

    // <cstdio> fonksiyonları ile dosya manipülasyonu
    remove("Dugunler.txt");          // Eski dosyayı sil
    rename("Gecici.txt", "Dugunler.txt"); // Geçici dosyayı kalıcı yap

    if (bulundu) cout << "[OK] Kayit silindi.\n";
    else cout << "[HATA] Kayit bulunamadi.\n";
}

// Masa yerleşim raporu (Gelin/Damat akrabaları ayrı) [cite: 36]
void masaRaporu(int hedefID) {
    ifstream oku("Davetliler.txt");
    int dID, davID;
    string ad, soyad, yak, tel, dur;

    cout << "\n--- MASA YERLESIM PLANI (Dugun: " << hedefID << ") ---\n";
    
    // Gelin akrabalarını listele
    cout << "GELIN TARAFI MASALARI: ";
    while (oku >> dID >> davID >> ad >> soyad >> yak >> tel >> dur) {
        if (dID == hedefID && yak == "Gelin") cout << ad << " " << soyad << ", ";
    }
    
    // Dosyayı başa sar ve damat akrabalarını listele
    oku.clear();
    oku.seekg(0);
    cout << "\nDAMAT TARAFI MASALARI: ";
    while (oku >> dID >> davID >> ad >> soyad >> yak >> tel >> dur) {
        if (dID == hedefID && yak == "Damat") cout << ad << " " << soyad << ", ";
    }
    oku.close();
    cout << endl;
}

// Seçilen hizmetler ile maliyet çıkarma 
void maliyetHesapla() {
    int dID;
    double yemek, aksesuar, sanatci;
    cout << "Maliyet hesaplanacak Dugun No: "; cin >> dID;
    cout << "Yemek Maliyeti: "; cin >> yemek;
    cout << "Aksesuar Maliyeti: "; cin >> aksesuar;
    cout << "Sanatci Maliyeti: "; cin >> sanatci;

    double toplam = yemek + aksesuar + sanatci;
    
    ofstream yaz("Maliyetler.txt", ios::app);
    yaz << "Dugun:" << dID << " | Toplam Maliyet:" << toplam << " TL" << endl;
    yaz.close();
    
    cout << "\n[HESAPLANDI] Toplam Maliyet: " << toplam << " TL\n";
}

int main() {
    int secim = -1;
    while (secim != 0) {
        cout << "\n--- DUGUN OTOMASYONU (Emre Zorlu) ---\n";
        cout << "1. Yeni Dugun Kaydi\n2. Dugun Sil (cstdio)\n3. Davetli Ekle\n4. Raporlar\n5. Maliyet Hesabi\n0. Cikis\nSecim: ";
        cin >> secim;

        // Kullanıcı seçimine göre dallanma
        if (secim == 1) {
            Dugun d;
            cout << "Dugun No: "; cin >> d.dugunID;
            cout << "Patron Ad: "; cin >> d.patronAd;
            cout << "Tarih (G A Y): "; cin >> d.tarih.gun >> d.tarih.ay >> d.tarih.yil;
            cout << "Gelin Ad: "; cin >> d.gelinAd;
            cout << "Damat Ad: "; cin >> d.damatAd;
            cout << "Ucret: "; cin >> d.ucret;
            d.kaydet();
        } 
        else if (secim == 2) {
            int id;
            cout << "Silinecek No: "; cin >> id;
            dugunSil(id);
        }
        else if (secim == 3) {
            Davetli dav;
            cout << "Hangi Dugun No: "; cin >> dav.dugunID;
            cout << "Davetli No: "; cin >> dav.davetliID;
            cout << "Ad Soyad: "; cin >> dav.ad >> dav.soyad;
            cout << "Taraf (Gelin/Damat): "; cin >> dav.yakinlik;
            cout << "Durum (Evet/Hayir): "; cin >> dav.durum;
            dav.kaydet();
        }
        else if (secim == 4) {
            int id;
            cout << "Rapor No: "; cin >> id;
            masaRaporu(id);
        }
        else if (secim == 5) {
            maliyetHesapla();
        }
    }
    return 0;
}