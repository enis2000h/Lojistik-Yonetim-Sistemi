#ifndef SISTEM_H
#define SISTEM_H

#include <iostream>
#include <string>

using namespace std;

// HASH TABLOSU (ZINCIRLEME ICIN YAPI)
struct PaketNode {
    int id;
    string icerik;
    PaketNode* next;
};

int hashTipB(int id);
void paketEkle(PaketNode* tablo[], int id, string icerik);
void paketAra(PaketNode* tablo[], int id);

// GRAF YAPISI (LOJISTIK AGI)
extern string sehirler[5];
extern int komsuluk[5][5];
extern bool ziyaret[5];

void yolEkle(int s1, int s2);
void dfs(int baslangic);

#endif
