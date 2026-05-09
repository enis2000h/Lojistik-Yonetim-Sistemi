#include "sistem.h"

int main() {
    PaketNode* tablo[10] = {NULL}; // 10 elemanli Hash Tablosu

    // Sehirleri birbirine bagliyoruz
    yolEkle(0, 1);
    yolEkle(1, 2);
    yolEkle(2, 3);
    yolEkle(3, 4);

    cout << "==================================================" << endl;
    cout << "          LOJISTIK YONETIM SISTEMI ARAYUZU        " << endl;
    cout << "==================================================\n" << endl;

    // ADIM 1: Sadece Lojistik Agi Gosterilir
    cout << "ADIM 1: LOJISTIK AGI TARAMASI (GRAF - DFS)" << endl;
    cout << "Kural: Ogrenci No sondan 2. Rakam (1) -> Tek (DFS Algoritmasi)" << endl;
    cout << "Teslimat Rotasi: ";
    dfs(0); // Istanbul'dan baslar
    cout << "SON\n" << endl;

    // ADIM 2: Arka Plandaki Bellek/RAM Kayitlari Gosterilir
    cout << "--------------------------------------------------" << endl;
    cout << "ADIM 2: PAKET KAYITLARI VE BELLEK (RAM) YONETIMI" << endl;
    cout << "Kural: Ogrenci No son Rakam (9) -> Tip B ve Zincirleme" << endl;
    
    // Hocanin istedigi en az 5 veri girisi
    paketEkle(tablo, 105, "Kirilabilir Esya");
    paketEkle(tablo, 212, "Tekstil Urunu");
    paketEkle(tablo, 305, "Elektronik Parca"); // 105 ile cakisacak
    paketEkle(tablo, 401, "Gida Malzemesi");
    paketEkle(tablo, 505, "Tibbi Malzeme");    // 105 ve 305 ile cakisacak

    // ADIM 3: Arama Testi
    cout << "\n--------------------------------------------------" << endl;
    cout << "ADIM 3: PAKET SORGULAMA" << endl;
    paketAra(tablo, 305);
    paketAra(tablo, 999);
    
    cout << "\n==================================================" << endl;

    return 0;
}
