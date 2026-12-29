
#ifndef KURIR_H
#define KURIR_H

#include <iostream>
#include <string>
#include "paket.h"

using namespace std;

// Informasi kurir
struct infotypeKurir {
    string id;
    string nama;
    string wilayah;
};

// Node kurir
struct elmKurir {
    infotypeKurir info;
    addressPaket firstPaket;
    elmKurir* next;
};

typedef elmKurir* addressKurir;

// List kurir
struct ListKurir {
    addressKurir first;
};

// Deklarasi fungsi
void createListKurir(ListKurir &L);
addressKurir alokasiKurir(infotypeKurir data);
void insertFirstKurir(ListKurir &L, addressKurir P);
void tampilKurir(ListKurir L);
addressKurir cariKurir(ListKurir L, string id);
void tambahPaketKeKurir(ListKurir &L, string id, infotypePaket data);

#endif
#ifndef KURIR_H
#define KURIR_H

#include <iostream>
#include <string>
#include "paket.h"

using namespace std;

// Informasi kurir
struct infotypeKurir {
    string id;
    string nama;
    string wilayah;
};

// Node kurir
struct elmKurir {
    infotypeKurir info;
    addressPaket firstPaket;
    elmKurir* next;
};

typedef elmKurir* addressKurir;

// List kurir
struct ListKurir {
    addressKurir first;
};

// Deklarasi fungsi
void createListKurir(ListKurir &L);
addressKurir alokasiKurir(infotypeKurir data);
void insertFirstKurir(ListKurir &L, addressKurir P);
void tampilKurir(ListKurir L);

#endif
