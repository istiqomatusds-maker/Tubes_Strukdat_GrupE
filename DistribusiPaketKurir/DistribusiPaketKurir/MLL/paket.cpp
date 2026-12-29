
#include <iostream>
#include "paket.h"

using namespace std;

// I.S. Data paket tersedia.
// F.S. Menghasilkan node paket baru.
addressPaket alokasiPaket(infotypePaket data) {
    addressPaket P = new elmPaket;

    P->info = data;
    P->next = nullptr;

    return P;
}

// I.S. Daftar paket tersedia dan P berisi node baru.
// F.S. P menjadi elemen terakhir daftar paket.
void insertLastPaket(addressPaket &firstPaket, addressPaket P) {
    addressPaket Q;

    if (firstPaket == nullptr) {
        firstPaket = P;
    } else {
        Q = firstPaket;

        while (Q->next != nullptr) {
            Q = Q->next;
        }

        Q->next = P;
    }
}

// I.S. Daftar paket tersedia.
// F.S. Seluruh paket ditampilkan.
void tampilPaket(addressPaket firstPaket) {
    addressPaket P = firstPaket;

    if (P == nullptr) {
        cout << "Belum ada paket.\n";
    } else {
        while (P != nullptr) {
            cout << "No Resi   : " << P->info.noResi << endl;
            cout << "Penerima  : " << P->info.penerima << endl;
            cout << "Alamat    : " << P->info.alamat << endl;
            cout << "Berat     : " << P->info.berat << " kg" << endl;
            cout << "Status    : " << P->info.status << endl;
            cout << "----------------------\n";

            P = P->next;
        }
    }
}

// I.S. Daftar paket tersedia dan nomor resi diketahui.
// F.S. Paket dengan nomor resi tersebut dihapus jika ditemukan.
void hapusPaket(addressPaket &firstPaket, string noResi) {
    addressPaket P = firstPaket;
    addressPaket Q = nullptr;
    bool ditemukan = false;

    while (P != nullptr && !ditemukan) {
        if (P->info.noResi == noResi) {
            ditemukan = true;
        } else {
            Q = P;
            P = P->next;
        }
    }

    if (ditemukan) {
        if (Q == nullptr) {
            firstPaket = P->next;
        } else {
            Q->next = P->next;
        }

        delete P;
        cout << "Paket berhasil dihapus.\n";
    } else {
        cout << "Paket tidak ditemukan.\n";
    }
}

// I.S. Daftar paket tersedia dan nomor resi diketahui.
// F.S. Menghasilkan alamat paket jika ditemukan,
// atau nullptr jika tidak ditemukan.
addressPaket cariPaket(addressPaket firstPaket, string noResi) {
    addressPaket P = firstPaket;

    while (P != nullptr && P->info.noResi != noResi) {
        P = P->next;
    }

    return P;
}
#include <iostream>
#include "paket.h"

using namespace std;

// I.S. Data paket tersedia.
// F.S. Menghasilkan node paket baru.
addressPaket alokasiPaket(infotypePaket data) {
    addressPaket P = new elmPaket;

    P->info = data;
    P->next = nullptr;

    return P;
}

// I.S. Daftar paket tersedia dan P berisi node baru.
// F.S. P menjadi elemen terakhir daftar paket.
void insertLastPaket(addressPaket &firstPaket, addressPaket P) {
    addressPaket Q;

    if (firstPaket == nullptr) {
        firstPaket = P;
    } else {
        Q = firstPaket;

        while (Q->next != nullptr) {
            Q = Q->next;
        }

        Q->next = P;
    }
}

// I.S. Daftar paket tersedia.
// F.S. Seluruh paket ditampilkan.
void tampilPaket(addressPaket firstPaket) {
    addressPaket P = firstPaket;

    if (P == nullptr) {
        cout << "Belum ada paket.\n";
    } else {
        while (P != nullptr) {
            cout << "No Resi   : " << P->info.noResi << endl;
            cout << "Penerima  : " << P->info.penerima << endl;
            cout << "Alamat    : " << P->info.alamat << endl;
            cout << "Berat     : " << P->info.berat << " kg" << endl;
            cout << "Status    : " << P->info.status << endl;
            cout << "----------------------\n";

            P = P->next;
        }
    }
}
