
#include "MLL/kurir.h"

int main() {
    ListKurir L;
    infotypeKurir dataKurir;
    infotypePaket dataPaket;
    addressKurir P;

    createListKurir(L);

    // Menambahkan kurir
    dataKurir.id = "K001";
    dataKurir.nama = "Andi";
    dataKurir.wilayah = "Surabaya";

    P = alokasiKurir(dataKurir);
    insertFirstKurir(L, P);

    // Menambahkan paket pertama
    dataPaket.noResi = "PKT001";
    dataPaket.penerima = "Budi";
    dataPaket.alamat = "Surabaya";
    dataPaket.berat = 2.5;
    dataPaket.status = "Diproses";

    insertLastPaket(P->firstPaket, alokasiPaket(dataPaket));

    // Menambahkan paket kedua
    dataPaket.noResi = "PKT002";
    dataPaket.penerima = "Sinta";
    dataPaket.alamat = "Surabaya";
    dataPaket.berat = 1.5;
    dataPaket.status = "Dikirim";

    insertLastPaket(P->firstPaket, alokasiPaket(dataPaket));

    // Menampilkan data
    tampilKurir(L);

    cout << "\n=== DAFTAR PAKET KURIR ===\n";
    tampilPaket(P->firstPaket);

    return 0;
}
