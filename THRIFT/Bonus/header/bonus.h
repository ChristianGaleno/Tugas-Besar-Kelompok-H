#ifndef BONUS_H_INCLUDED
#define BONUS_H_INCLUDED
#include "../../MLL-02/header/penjual.h"
#include "../../MLL-02/header/produk.h"
#include "../../MLL-02/header/penawaran.h"
#include "../../BST/header/transaksiBST.h"

// NIM: 103012500244
void bonus1(ListProduk &LK, BST &T);
/* I.S. list produk LK dan BST T terdefinisi
   F.S. Menampilkan jumlah barang terjual setiap produk dan
        informasi produk dengan penjualan terbanyak.
*/

// NIM: 103012500320
void bonus2(ListProduk &LK, ListPenawaran &LPW);
/* I.S. list produk LK dan list penawaran LPW terdefinisi
   F.S. Menampilkan penjual dengan harga penawaran termurah (yang stoknya masih tersedia)
        untuk produk yang dipilih pengguna.
*/

// NIM: 103012500320
void bonus3(BST &T);
/* I.S. BST T terdefinisi
   F.S. Menampilkan riwayat transaksi berdasarkan nama pembeli yang dimasukkan pengguna.
*/

// ==================== SUBPROGRAM PENDUKUNG ====================
// NIM: 103012500244
int totalTerjualProduk(adrTransaksi P, string idProduk);
/* I.S. P adalah root dari (sub)pohon transaksi, idProduk terdefinisi
   F.S. mengembalikan jumlah barang terjual untuk idProduk pada (sub)pohon P
*/

// NIM: 103012500244
int hargaTermurah(ListPenawaran LPW, adrProduk pProduk);
/* I.S. list penawaran LPW dan pProduk terdefinisi
   F.S. mengembalikan harga termurah dari penawaran pProduk yang stoknya masih ada,
        atau -1 jika tidak ada penawaran yang tersedia
*/

// NIM: 103012500320
void riwayatPembeli(adrTransaksi P, string namaPembeli, int &jumlah);
/* I.S. P adalah root dari (sub)pohon transaksi, namaPembeli terdefinisi,
        jumlah sudah diinisialisasi
   F.S. transaksi milik namaPembeli ditampilkan secara in-order (urut jumlah barang),
        jumlah bertambah sebanyak transaksi yang ditemukan
*/

#endif // BONUS_H_INCLUDED