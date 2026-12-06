#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED
#include "../../MLL-02/header/penjual.h"
#include "../../MLL-02/header/produk.h"
#include "../../MLL-02/header/penawaran.h"
#include "../../BST/header/transaksiBST.h"

// NIM: 103012500244
void khusus1(ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list produk LK, list penawaran LPW, dan BST T terdefinisi
   F.S. Melakukan transaksi pembelian dengan memilih produk dan penjual.
        Jika pilihan dan jumlah barang valid, transaksi disimpan ke T (lewat khusus2)
        lalu stok penawaran dikurangi sebanyak jumlah barang yang dibeli.
        Jika tidak valid, ditampilkan pesan dan tidak ada data yang berubah.
*/

// NIM: 103012500320
void khusus2(BST &T, infotypeTransaksi x);
/* I.S. BST T terdefinisi, x berisi data transaksi pembelian yang nomor transaksinya belum ada di T
   F.S. Menyimpan transaksi x ke BST T berdasarkan jumlah barang
        (lebih sedikit ke kiri, lebih banyak ke kanan, jika sama dibandingkan nomor transaksinya).
*/

// NIM: 103012500320
void khusus3(ListPenjual &LP, BST &T);
/* I.S. list penjual LP dan BST T terdefinisi
   F.S. Menampilkan pendapatan setiap penjual dan penjual dengan pendapatan penjualan terbanyak.
        Pendapatan dihitung dari total harga transaksi yang berstatus "lunas".
*/

// NIM: 103012500244
void khusus4(BST &T);
/* I.S. BST T terdefinisi
   F.S. Menampilkan total transaksi aplikasi, yaitu jumlah transaksi dan total nilai seluruh transaksi.
*/

// ==================== SUBPROGRAM PENDUKUNG ====================
// NIM: 103012500320
int hitungPendapatan(adrTransaksi P, string idPenjual);
/* I.S. P adalah root dari (sub)pohon transaksi, idPenjual terdefinisi
   F.S. mengembalikan jumlah total harga transaksi "lunas" milik idPenjual pada (sub)pohon P
*/

// NIM: 103012500244
int hitungTotalNilai(adrTransaksi P);
/* I.S. P adalah root dari (sub)pohon transaksi
   F.S. mengembalikan jumlah total harga seluruh transaksi pada (sub)pohon P
*/

#endif // KHUSUS_H_INCLUDED