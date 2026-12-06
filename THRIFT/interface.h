#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED
#include "MLL-02/header/penjual.h"
#include "MLL-02/header/produk.h"
#include "MLL-02/header/penawaran.h"
#include "BST/header/transaksiBST.h"
#include "Khusus/header/khusus.h"
#include "Bonus/header/bonus.h"

// ==================== MENU ====================
void menu(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu utama ditampilkan dan pilihan pengguna diproses */

void menuFiturUmum(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumPenjual(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum penjual (parent) ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumProduk(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum katalog produk (child) ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumPenawaran(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum penawaran (relasi) ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumTransaksi(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum transaksi (BST) ditampilkan dan pilihan pengguna diproses */

void menuFiturKhusus(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur khusus ditampilkan dan pilihan pengguna diproses */

void menuFiturBonus(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T);
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur bonus ditampilkan dan pilihan pengguna diproses */

void kembali();
/* I.S. sembarang
   F.S. program menunggu pengguna mengetik sesuatu sebelum kembali ke menu */

// ==================== AKSI PENJUAL (PARENT) ====================
void tambahPenjual(ListPenjual &LP, int posisi);
/* I.S. LP terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penjual baru (ID belum terdaftar) disisipkan pada posisi yang dipilih */

void hapusPenjual(ListPenjual &LP, ListPenawaran &LPW, int posisi);
/* I.S. LP dan LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penjual pada posisi yang dipilih dihapus beserta seluruh penawarannya */

void cariPenjual(ListPenjual &LP, ListPenawaran &LPW);
/* I.S. LP dan LPW terdefinisi
   F.S. data penjual dengan ID yang dimasukkan beserta penawarannya ditampilkan */

// ==================== AKSI PRODUK (CHILD) ====================
void tambahProduk(ListProduk &LK, int posisi);
/* I.S. LK terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. produk baru (ID belum terdaftar) disisipkan pada posisi yang dipilih */

void hapusProduk(ListProduk &LK, ListPenawaran &LPW, int posisi);
/* I.S. LK dan LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. produk pada posisi yang dipilih dihapus beserta seluruh penawarannya */

void cariProduk(ListProduk &LK, ListPenawaran &LPW);
/* I.S. LK dan LPW terdefinisi
   F.S. data produk dengan ID yang dimasukkan beserta penawarannya ditampilkan */

// ==================== AKSI PENAWARAN (RELASI) ====================
void tambahPenawaran(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, int posisi);
/* I.S. LP, LK, LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penawaran baru yang menghubungkan penjual dan produk disisipkan pada posisi yang dipilih */

void hapusPenawaran(ListPenawaran &LPW, int posisi);
/* I.S. LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penawaran pada posisi yang dipilih dihapus (penjual dan produk tetap ada) */

void cariPenawaran(ListPenawaran &LPW);
/* I.S. LPW terdefinisi
   F.S. penawaran yang menghubungkan ID penjual dan ID produk yang dimasukkan ditampilkan */

// ==================== AKSI TRANSAKSI (BST) ====================
void tambahTransaksi(BST &T);
/* I.S. T terdefinisi
   F.S. transaksi hasil input (nomor transaksi belum dipakai) disisipkan ke BST */

void hapusTransaksi(BST &T);
/* I.S. T terdefinisi
   F.S. transaksi dengan nomor yang dimasukkan dihapus dari BST jika ada */

void cariTransaksi(BST &T);
/* I.S. T terdefinisi
   F.S. transaksi dengan nomor yang dimasukkan ditampilkan jika ada */

void tampilTraversal(BST &T, int jenis);
/* I.S. T terdefinisi, jenis 1 = in-order, 2 = pre-order, 3 = post-order
   F.S. seluruh transaksi ditampilkan sesuai jenis traversal */

void tampilInfoBST(BST &T);
/* I.S. T terdefinisi
   F.S. transaksi minimum & maksimum, tinggi pohon, dan jumlah node ditampilkan */

#endif // INTERFACE_H_INCLUDED