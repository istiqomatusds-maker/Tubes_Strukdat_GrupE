| No. |	Constraint |
|---|---|
| 1	| Menggunakan struktur data MLL dan BST. |
| 2	|Parent adalah Kurir, Child adalah Paket. |
| 3	| Setiap paket hanya dimiliki oleh satu kurir. |
| 4	| BST menggunakan nomor resi sebagai key. |
| 5	| BST harus mendukung insert, search, delete, traversal, min, max, tinggi, dan jumlah node. |
| 6	| MLL harus mendukung operasi tambah, hapus, cari, dan tampil sesuai ketentuan tugas. |
| 7	| Penghapusan kurir harus memperhatikan paket yang dimilikinya. |
| 8	| Penghapusan paket harus menjaga konsistensi antara MLL dan BST. |
| 9	| Tidak boleh mengubah ADT List dasar. |
| 10 |	Tidak boleh menggunakan break atau return di dalam perulangan. |
| 11 |	Setiap subprogram harus memiliki parameter serta I.S. dan F.S. |
| 12 |	Library yang diperbolehkan hanya I/O, string, boolean, dan random. |

## Fungsi yang Sudah Dibuat

### A. MLL Paket (`paket.h` dan `paket.cpp`)

| Fungsi | Kegunaan |
| :--- | :--- |
| `alokasiPaket()` | Membuat node paket |
| `insertLastPaket()` | Menambahkan paket di akhir daftar |
| `tampilPaket()` | Menampilkan daftar paket |
| `hapusPaket()` | Menghapus paket berdasarkan resi |
| `cariPaket()` | Mencari paket berdasarkan resi |

### B. MLL Kurir (`kurir.h` dan `kurir.cpp`)

| Fungsi | Kegunaan |
| :--- | :--- |
| `createListKurir()` | Membuat list kurir kosong |
| `alokasiKurir()` | Membuat node kurir |
| `insertFirstKurir()` | Menambahkan kurir di awal list |
| `tampilKurir()` | Menampilkan daftar kurir |
| `cariKurir()` | Mencari kurir berdasarkan ID |
| `tambahPaketKeKurir()` | Menambahkan paket ke kurir |

### C. BST (`bst.h` dan `bst.cpp`)

| Fungsi | Kegunaan |
| :--- | :--- |
| `createBST()` | Membuat BST kosong |
| `alokasiBST()` | Membuat node BST |
| `insertBST()` | Memasukkan paket ke BST |
| `cariBST()` | Mencari paket berdasarkan resi |
| `inOrder()` | Traversal In-Order |
| `preOrder()` | Traversal Pre-Order |
| `postOrder()` | Traversal Post-Order |
| `minBST()` | Mencari resi terkecil |
| `maxBST()` | Mencari resi terbesar |
| `tinggiBST()` | Menghitung tinggi BST |
| `jumlahNodeBST()` | Menghitung jumlah node |
| `hapusBST()` | Menghapus node BST |
| `hapusPaketTerintegrasi()` | Menghapus paket dari BST dan MLL |
| `tambahPaketTerintegrasi()` | Menambahkan paket ke MLL dan BST sekaligus |

---

## Fitur yang Sudah Berhasil Diuji

| Fitur | Status | Keterangan |
| :--- | :---: | :--- |
| Menambahkan paket | ✅ Berhasil | Dua paket berhasil ditambahkan, yaitu `PKT001` dan `PKT002`. |
| Menampilkan kurir | ✅ Berhasil | Data kurir `K001`, Andi, wilayah Surabaya berhasil ditampilkan. |
| Menghapus paket | ✅ Berhasil | `PKT001` berhasil dihapus dari MLL dan BST. |
| Mencari paket | ✅ Berhasil | `PKT002` berhasil ditemukan menggunakan BST. |
| Traversal BST | ✅ Berhasil | — |

In-Order, Pre-Order, dan Post-Order berhasil dijalankan.Informasi BST
Berhasil

Jumlah node, tinggi, minimum, dan maksimum berhasil ditampilkan.
