#include "sistem.h"

// 1. GRAF ISLEMLERI (LOJISTIK)
string sehirler[5] = {"Istanbul", "Ankara", "Izmir", "Bursa", "Antalya"};
int komsuluk[5][5] = {0};
bool ziyaret[5] = {false};

void yolEkle(int s1, int s2) {
    komsuluk[s1][s2] = 1;
    komsuluk[s2][s1] = 1;
}

void dfs(int baslangic) {
    cout << sehirler[baslangic] << " -> ";
    ziyaret[baslangic] = true;
    for (int i = 0; i < 5; i++) {
        if (komsuluk[baslangic][i] == 1 && !ziyaret[i]) {
            dfs(i);
        }
    }
}

// 2. HASH VE BELLEK ISLEMLERI
int hashTipB(int id) {
    return (id * 3) % 10;
}

void paketEkle(PaketNode* tablo[], int id, string icerik) {
    int index = hashTipB(id);
    
    // gKD (Gecici Kayit Dugumu) kisaltmasi ile RAM'de alan acilir
    PaketNode* gKD = new PaketNode(); 
    gKD->id = id;
    gKD->icerik = icerik;
    
    // Zincirleme kurali uygulanir
    gKD->next = tablo[index];
    tablo[index] = gKD;
    
    cout << "ID: " << id << " | Index: " << index << " | Icerik: " << icerik << " | RAM Adresi: " << gKD << endl;
}

void paketAra(PaketNode* tablo[], int id) {
    int index = hashTipB(id);
    PaketNode* gKD = tablo[index];
    
    while (gKD != NULL) {
        if (gKD->id == id) {
            cout << "Bulundu -> ID: " << id << " | Icerik: " << gKD->icerik << " | RAM Adresi: " << gKD << endl;
            return;
        }
        gKD = gKD->next;
    }
    cout << "ID: " << id << " sistemde bulunamadi." << endl;
}
