
#ifndef PAKET_H
#define PAKET_H

#include <string>
using namespace std;

// Informasi paket
struct infotypePaket {
    string noResi;
    string penerima;
    string alamat;
    float berat;
    string status;
};

// Node paket
struct elmPaket {
    infotypePaket info;
    elmPaket* next;
};

typedef elmPaket* addressPaket;

// Deklarasi fungsi
addressPaket alokasiPaket(infotypePaket data);
void insertLastPaket(addressPaket &firstPaket, addressPaket P);
void tampilPaket(addressPaket firstPaket);
void hapusPaket(addressPaket &firstPaket, string noResi);
addressPaket cariPaket(addressPaket firstPaket, string noResi);

#endif
