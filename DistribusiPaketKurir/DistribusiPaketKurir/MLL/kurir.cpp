
#include "kurir.h"

// I.S. List kurir belum diinisialisasi.
// F.S. List kurir kosong.
void createListKurir(ListKurir &L) {
    L.first = nullptr;
}

// I.S. Data kurir tersedia.
// F.S. Menghasilkan node kurir baru.
addressKurir alokasiKurir(infotypeKurir data) {
    addressKurir P = new elmKurir;

    P->info = data;
    P->firstPaket = nullptr;
    P->next = nullptr;

    return P;
}

// I.S. List kurir tersedia dan P berisi node baru.
// F.S. P menjadi elemen pertama list kurir.
void insertFirstKurir(ListKurir &L, addressKurir P) {
    P->next = L.first;
    L.first = P;
}

// I.S. List kurir tersedia.
// F.S. Seluruh data kurir ditampilkan.
void tampilKurir(ListKurir L) {
    addressKurir P = L.first;

    cout << "\n=== DAFTAR KURIR ===\n";

    if (P == nullptr) {
        cout << "Belum ada data kurir.\n";
    } else {
        while (P != nullptr) {
            cout << "ID Kurir : " << P->info.id << endl;
            cout << "Nama     : " << P->info.nama << endl;
            cout << "Wilayah  : " << P->info.wilayah << endl;
            cout << "----------------------\n";

            P = P->next;
        }
    }
}
