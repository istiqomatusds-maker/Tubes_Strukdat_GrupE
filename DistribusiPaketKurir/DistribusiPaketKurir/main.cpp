
#include "MLL/kurir.h"

int main() {
    ListKurir L;
    infotypeKurir data;
    addressKurir P;

    createListKurir(L);

    data.id = "K001";
    data.nama = "Andi";
    data.wilayah = "Surabaya";
    P = alokasiKurir(data);
    insertFirstKurir(L, P);

    data.id = "K002";
    data.nama = "Budi";
    data.wilayah = "Sidoarjo";
    P = alokasiKurir(data);
    insertFirstKurir(L, P);

    tampilKurir(L);

    return 0;
}
