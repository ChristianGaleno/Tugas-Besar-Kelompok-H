#include "interface.h"

// =====================================================================
//                                MENU
// =====================================================================

void menu(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu utama ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Fitur Umum                              ||"<< endl;
    cout<< "|| 2. Fitur Khusus                            ||"<< endl;
    cout<< "|| 3. Fitur Bonus                             ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Exit                                    ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            menuFiturUmum(LP, LK, LPW, T);
            break;
        case 2:
            menuFiturKhusus(LP, LK, LPW, T);
            break;
        case 3:
            menuFiturBonus(LP, LK, LPW, T);
            break;
        case 0:
            cout << "Terima kasih telah menggunakan Thrift.in" << endl;
            break;
        default:
            menu(LP, LK, LPW, T);
    }
}

void menuFiturUmum(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "||                Fitur Umum                  ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Penjual         (Parent - DLL)          ||"<< endl;
    cout<< "|| 2. Katalog Produk  (Child  - DLL)          ||"<< endl;
    cout<< "|| 3. Penawaran       (Relasi - DLL)          ||"<< endl;
    cout<< "|| 4. Transaksi       (BST)                   ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Kembali                                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            menuFiturUmumPenjual(LP, LK, LPW, T);
            break;
        case 2:
            menuFiturUmumProduk(LP, LK, LPW, T);
            break;
        case 3:
            menuFiturUmumPenawaran(LP, LK, LPW, T);
            break;
        case 4:
            menuFiturUmumTransaksi(LP, LK, LPW, T);
            break;
        case 0:
            menu(LP, LK, LPW, T);
            break;
        default:
            menuFiturUmum(LP, LK, LPW, T);
    }
}

void menuFiturUmumPenjual(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum penjual (parent) ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "||            Fitur Umum Penjual              ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Tambah Penjual (first)                  ||"<< endl;
    cout<< "|| 2. Tambah Penjual (after)                  ||"<< endl;
    cout<< "|| 3. Tambah Penjual (last)                   ||"<< endl;
    cout<< "|| 4. Hapus Penjual (first)                   ||"<< endl;
    cout<< "|| 5. Hapus Penjual (after)                   ||"<< endl;
    cout<< "|| 6. Hapus Penjual (last)                    ||"<< endl;
    cout<< "|| 7. Cari Penjual (ID Penjual)               ||"<< endl;
    cout<< "|| 8. Tampilkan Seluruh Penjual               ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Kembali                                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            tambahPenjual(LP, 1);
            break;
        case 2:
            tambahPenjual(LP, 2);
            break;
        case 3:
            tambahPenjual(LP, 3);
            break;
        case 4:
            hapusPenjual(LP, LPW, 1);
            break;
        case 5:
            hapusPenjual(LP, LPW, 2);
            break;
        case 6:
            hapusPenjual(LP, LPW, 3);
            break;
        case 7:
            cariPenjual(LP, LPW);
            break;
        case 8:
            printInfo(LP);
            break;
    }
    if (pilih >= 1 && pilih <= 8) {
        kembali();
        menuFiturUmumPenjual(LP, LK, LPW, T);
    } else if (pilih == 0) {
        menuFiturUmum(LP, LK, LPW, T);
    } else {
        menuFiturUmumPenjual(LP, LK, LPW, T);
    }
}

void menuFiturUmumProduk(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum katalog produk (child) ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "||        Fitur Umum Katalog Produk           ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Tambah Produk (first)                   ||"<< endl;
    cout<< "|| 2. Tambah Produk (after)                   ||"<< endl;
    cout<< "|| 3. Tambah Produk (last)                    ||"<< endl;
    cout<< "|| 4. Hapus Produk (first)                    ||"<< endl;
    cout<< "|| 5. Hapus Produk (after)                    ||"<< endl;
    cout<< "|| 6. Hapus Produk (last)                     ||"<< endl;
    cout<< "|| 7. Cari Produk (ID Produk)                 ||"<< endl;
    cout<< "|| 8. Tampilkan Seluruh Produk                ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Kembali                                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            tambahProduk(LK, 1);
            break;
        case 2:
            tambahProduk(LK, 2);
            break;
        case 3:
            tambahProduk(LK, 3);
            break;
        case 4:
            hapusProduk(LK, LPW, 1);
            break;
        case 5:
            hapusProduk(LK, LPW, 2);
            break;
        case 6:
            hapusProduk(LK, LPW, 3);
            break;
        case 7:
            cariProduk(LK, LPW);
            break;
        case 8:
            printProduk(LK);
            break;
    }
    if (pilih >= 1 && pilih <= 8) {
        kembali();
        menuFiturUmumProduk(LP, LK, LPW, T);
    } else if (pilih == 0) {
        menuFiturUmum(LP, LK, LPW, T);
    } else {
        menuFiturUmumProduk(LP, LK, LPW, T);
    }
}

void menuFiturUmumPenawaran(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum penawaran (relasi) ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "||       Fitur Umum Penawaran (Relasi)        ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Tambah Penawaran (first)                ||"<< endl;
    cout<< "|| 2. Tambah Penawaran (after)                ||"<< endl;
    cout<< "|| 3. Tambah Penawaran (last)                 ||"<< endl;
    cout<< "|| 4. Hapus Penawaran (first)                 ||"<< endl;
    cout<< "|| 5. Hapus Penawaran (after)                 ||"<< endl;
    cout<< "|| 6. Hapus Penawaran (last)                  ||"<< endl;
    cout<< "|| 7. Cari Penawaran (ID Penjual & Produk)    ||"<< endl;
    cout<< "|| 8. Tampilkan Seluruh Penawaran             ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Kembali                                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            tambahPenawaran(LP, LK, LPW, 1);
            break;
        case 2:
            tambahPenawaran(LP, LK, LPW, 2);
            break;
        case 3:
            tambahPenawaran(LP, LK, LPW, 3);
            break;
        case 4:
            hapusPenawaran(LPW, 1);
            break;
        case 5:
            hapusPenawaran(LPW, 2);
            break;
        case 6:
            hapusPenawaran(LPW, 3);
            break;
        case 7:
            cariPenawaran(LPW);
            break;
        case 8:
            printInfo(LPW);
            break;
    }
    if (pilih >= 1 && pilih <= 8) {
        kembali();
        menuFiturUmumPenawaran(LP, LK, LPW, T);
    } else if (pilih == 0) {
        menuFiturUmum(LP, LK, LPW, T);
    } else {
        menuFiturUmumPenawaran(LP, LK, LPW, T);
    }
}

void menuFiturUmumTransaksi(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur umum transaksi (BST) ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "||         Fitur Umum Transaksi (BST)         ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Tambah Transaksi                        ||"<< endl;
    cout<< "|| 2. Hapus Transaksi (Nomor Transaksi)       ||"<< endl;
    cout<< "|| 3. Cari Transaksi (Nomor Transaksi)        ||"<< endl;
    cout<< "|| 4. Tampilkan In-Order                      ||"<< endl;
    cout<< "|| 5. Tampilkan Pre-Order                     ||"<< endl;
    cout<< "|| 6. Tampilkan Post-Order                    ||"<< endl;
    cout<< "|| 7. Minimum, Maksimum, Tinggi, Jumlah Node  ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Kembali                                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            tambahTransaksi(T);
            break;
        case 2:
            hapusTransaksi(T);
            break;
        case 3:
            cariTransaksi(T);
            break;
        case 4:
            tampilTraversal(T, 1);
            break;
        case 5:
            tampilTraversal(T, 2);
            break;
        case 6:
            tampilTraversal(T, 3);
            break;
        case 7:
            tampilInfoBST(T);
            break;
    }
    if (pilih >= 1 && pilih <= 7) {
        kembali();
        menuFiturUmumTransaksi(LP, LK, LPW, T);
    } else if (pilih == 0) {
        menuFiturUmum(LP, LK, LPW, T);
    } else {
        menuFiturUmumTransaksi(LP, LK, LPW, T);
    }
}

void menuFiturKhusus(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur khusus ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "||               Fitur Khusus                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Transaksi Pembelian                     ||"<< endl;
    cout<< "|| 2. Lihat Transaksi Tersimpan di BST        ||"<< endl;
    cout<< "||    (urut berdasarkan jumlah barang)        ||"<< endl;
    cout<< "|| 3. Penjual dengan Pendapatan Terbanyak     ||"<< endl;
    cout<< "|| 4. Total Transaksi Aplikasi                ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Kembali                                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            khusus1(LK, LPW, T);
            break;
        case 2:
            tampilTraversal(T, 1);
            break;
        case 3:
            khusus3(LP, T);
            break;
        case 4:
            khusus4(T);
            break;
    }
    if (pilih >= 1 && pilih <= 4) {
        kembali();
        menuFiturKhusus(LP, LK, LPW, T);
    } else if (pilih == 0) {
        menu(LP, LK, LPW, T);
    } else {
        menuFiturKhusus(LP, LK, LPW, T);
    }
}

void menuFiturBonus(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list penjual, produk, penawaran, dan BST terdefinisi
   F.S. menu fitur bonus ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;
    cout<< "================================================"<< endl;
    cout<< "||     Marketplace Preloved (Thrift.in)       ||"<< endl;
    cout<< "||               Fitur Bonus                  ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 1. Produk dengan Penjualan Terbanyak       ||"<< endl;
    cout<< "|| 2. Penjual Termurah untuk Suatu Produk     ||"<< endl;
    cout<< "|| 3. Riwayat Transaksi Berdasarkan Pembeli   ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "|| 0. Kembali                                 ||"<< endl;
    cout<< "================================================"<< endl;
    cout<< "Pilih : "; cin>>pilih;
    switch(pilih) {
        case 1:
            bonus1(LK, T);
            break;
        case 2:
            bonus2(LK, LPW);
            break;
        case 3:
            bonus3(T);
            break;
    }
    if (pilih >= 1 && pilih <= 3) {
        kembali();
        menuFiturBonus(LP, LK, LPW, T);
    } else if (pilih == 0) {
        menu(LP, LK, LPW, T);
    } else {
        menuFiturBonus(LP, LK, LPW, T);
    }
}

void kembali()
/* I.S. sembarang
   F.S. program menunggu pengguna mengetik sesuatu sebelum kembali ke menu */
{
    string lanjut;
    cout << endl << "Ketik sembarang huruf lalu Enter untuk kembali : ";
    cin >> lanjut;
}

// =====================================================================
//                         AKSI PENJUAL (PARENT)
// =====================================================================

void tambahPenjual(ListPenjual &LP, int posisi)
/* I.S. LP terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penjual baru (ID belum terdaftar) disisipkan pada posisi yang dipilih */
{
    string idPrec;
    addressPenjual Prec = NULL;
    bool lanjut = true;

    if (posisi == 2) {
        if (isEmpty(LP)) {
            cout << "List penjual masih kosong, gunakan tambah first/last." << endl;
            lanjut = false;
        } else {
            printInfo(LP);
            cout << endl << "Sisipkan setelah ID Penjual : ";
            cin >> idPrec;
            Prec = findElm(LP, idPrec);
            if (Prec == NULL) {
                cout << "ID penjual tidak ditemukan." << endl;
                lanjut = false;
            }
        }
    }

    if (lanjut) {
        infotypePenjual x = inputPenjual();
        if (findElm(LP, x.idPenjual) != NULL) {
            cout << "ID penjual " << x.idPenjual << " sudah terdaftar." << endl;
        } else {
            addressPenjual P = createElemen(x);
            if (posisi == 1) {
                insertFirst(LP, P);
            } else if (posisi == 2) {
                insertAfter(LP, Prec, P);
            } else {
                insertLast(LP, P);
            }
            cout << "Penjual " << x.idPenjual << " berhasil ditambahkan." << endl;
        }
    }
}

void hapusPenjual(ListPenjual &LP, ListPenawaran &LPW, int posisi)
/* I.S. LP dan LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penjual pada posisi yang dipilih dihapus beserta seluruh penawarannya */
{
    string idPrec;
    addressPenjual target = NULL;
    addressPenjual Prec = NULL;
    addressPenjual P;
    int jumlahRelasi = 0;

    if (isEmpty(LP)) {
        cout << "List penjual kosong." << endl;
    } else {
        if (posisi == 1) {
            target = LP.first;
        } else if (posisi == 3) {
            target = LP.last;
        } else {
            printInfo(LP);
            cout << endl << "Hapus penjual setelah ID Penjual : ";
            cin >> idPrec;
            Prec = findElm(LP, idPrec);
            if (Prec == NULL) {
                cout << "ID penjual tidak ditemukan." << endl;
            } else if (Prec->next == NULL) {
                cout << "Tidak ada penjual setelah " << idPrec << "." << endl;
            } else {
                target = Prec->next;
            }
        }

        if (target != NULL) {
            // penawaran yang menunjuk penjual ini dihapus lebih dulu
            // agar tidak ada pointer pPenjual yang menunjuk memori yang sudah dihapus
            deletePenawaranByPenjual(LPW, target, jumlahRelasi);
            if (posisi == 1) {
                deleteFirst(LP, P);
            } else if (posisi == 3) {
                deleteLast(LP, P);
            } else {
                deleteAfter(LP, Prec, P);
            }
            cout << "Penjual " << P->info.idPenjual << " - " << P->info.nama << " dihapus." << endl;
            cout << jumlahRelasi << " penawaran milik penjual ini ikut dihapus." << endl;
            dealokasi(P);
        }
    }
}

void cariPenjual(ListPenjual &LP, ListPenawaran &LPW)
/* I.S. LP dan LPW terdefinisi
   F.S. data penjual dengan ID yang dimasukkan beserta penawarannya ditampilkan */
{
    string id;
    addressPenjual P;

    cout << "ID Penjual : ";
    cin >> id;
    P = findElm(LP, id);
    if (P == NULL) {
        cout << "Penjual " << id << " tidak ditemukan." << endl;
    } else {
        cout << endl;
        cout << "ID Penjual : " << P->info.idPenjual << endl;
        cout << "Nama       : " << P->info.nama << endl;
        cout << "Kota       : " << P->info.kota << endl;
        cout << "Kontak     : " << P->info.kontak << endl;
        cout << endl << "Penawaran milik penjual ini :" << endl;
        printPenawaranByPenjual(LPW, P);
    }
}

// =====================================================================
//                         AKSI PRODUK (CHILD)
// =====================================================================

void tambahProduk(ListProduk &LK, int posisi)
/* I.S. LK terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. produk baru (ID belum terdaftar) disisipkan pada posisi yang dipilih */
{
    string idPrec;
    adrProduk Prec = NULL;
    bool lanjut = true;

    if (posisi == 2) {
        if (isEmptyProduk(LK)) {
            cout << "List produk masih kosong, gunakan tambah first/last." << endl;
            lanjut = false;
        } else {
            printProduk(LK);
            cout << endl << "Sisipkan setelah ID Produk : ";
            cin >> idPrec;
            Prec = findProduk(LK, idPrec);
            if (Prec == NULL) {
                cout << "ID produk tidak ditemukan." << endl;
                lanjut = false;
            }
        }
    }

    if (lanjut) {
        infotypeProduk x = inputProduk();
        if (findProduk(LK, x.idProduk) != NULL) {
            cout << "ID produk " << x.idProduk << " sudah terdaftar." << endl;
        } else {
            adrProduk P = alokasiProduk(x);
            if (posisi == 1) {
                insertFirstProduk(LK, P);
            } else if (posisi == 2) {
                insertAfterProduk(LK, Prec, P);
            } else {
                insertLastProduk(LK, P);
            }
            cout << "Produk " << x.idProduk << " berhasil ditambahkan." << endl;
        }
    }
}

void hapusProduk(ListProduk &LK, ListPenawaran &LPW, int posisi)
/* I.S. LK dan LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. produk pada posisi yang dipilih dihapus beserta seluruh penawarannya */
{
    string idPrec;
    adrProduk target = NULL;
    adrProduk Prec = NULL;
    adrProduk P;
    int jumlahRelasi = 0;

    if (isEmptyProduk(LK)) {
        cout << "List produk kosong." << endl;
    } else {
        if (posisi == 1) {
            target = LK.first;
        } else if (posisi == 3) {
            target = LK.last;
        } else {
            printProduk(LK);
            cout << endl << "Hapus produk setelah ID Produk : ";
            cin >> idPrec;
            Prec = findProduk(LK, idPrec);
            if (Prec == NULL) {
                cout << "ID produk tidak ditemukan." << endl;
            } else if (Prec->next == NULL) {
                cout << "Tidak ada produk setelah " << idPrec << "." << endl;
            } else {
                target = Prec->next;
            }
        }

        if (target != NULL) {
            // penawaran yang menunjuk produk ini dihapus lebih dulu
            deletePenawaranByProduk(LPW, target, jumlahRelasi);
            if (posisi == 1) {
                deleteFirstProduk(LK, P);
            } else if (posisi == 3) {
                deleteLastProduk(LK, P);
            } else {
                deleteAfterProduk(LK, Prec, P);
            }
            cout << "Produk " << P->info.idProduk << " - " << P->info.namaProduk << " dihapus." << endl;
            cout << jumlahRelasi << " penawaran untuk produk ini ikut dihapus." << endl;
            dealokasiProduk(P);
        }
    }
}

void cariProduk(ListProduk &LK, ListPenawaran &LPW)
/* I.S. LK dan LPW terdefinisi
   F.S. data produk dengan ID yang dimasukkan beserta penawarannya ditampilkan */
{
    string id;
    adrProduk P;

    cout << "ID Produk : ";
    cin >> id;
    P = findProduk(LK, id);
    if (P == NULL) {
        cout << "Produk " << id << " tidak ditemukan." << endl;
    } else {
        cout << endl;
        cout << "ID Produk   : " << P->info.idProduk << endl;
        cout << "Nama Produk : " << P->info.namaProduk << endl;
        cout << "Kategori    : " << P->info.kategori << endl;
        cout << "Merek       : " << P->info.merek << endl;
        cout << endl << "Penjual yang menawarkan produk ini :" << endl;
        printPenawaranByProduk(LPW, P);
    }
}

// =====================================================================
//                        AKSI PENAWARAN (RELASI)
// =====================================================================

void tambahPenawaran(ListPenjual &LP, ListProduk &LK, ListPenawaran &LPW, int posisi)
/* I.S. LP, LK, LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penawaran baru yang menghubungkan penjual dan produk disisipkan pada posisi yang dipilih */
{
    string idPenjual, idProduk, precPenjual, precProduk;
    addressPenawaran Prec = NULL;
    addressPenjual pPenjual;
    adrProduk pProduk;
    bool lanjut = true;

    if (isEmpty(LP) || isEmptyProduk(LK)) {
        cout << "Penjual dan produk harus ada sebelum membuat penawaran." << endl;
        lanjut = false;
    } else if (posisi == 2) {
        if (isEmpty(LPW)) {
            cout << "List penawaran masih kosong, gunakan tambah first/last." << endl;
            lanjut = false;
        } else {
            printInfo(LPW);
            cout << endl << "Sisipkan setelah penawaran dengan" << endl;
            cout << "ID Penjual : ";
            cin >> precPenjual;
            cout << "ID Produk  : ";
            cin >> precProduk;
            Prec = findElm(LPW, precPenjual, precProduk);
            if (Prec == NULL) {
                cout << "Penawaran tersebut tidak ditemukan." << endl;
                lanjut = false;
            }
        }
    }

    if (lanjut) {
        printInfo(LP);
        cout << endl << "ID Penjual : ";
        cin >> idPenjual;
        pPenjual = findElm(LP, idPenjual);
        if (pPenjual == NULL) {
            cout << "Penjual tidak ditemukan." << endl;
        } else {
            printProduk(LK);
            cout << endl << "ID Produk  : ";
            cin >> idProduk;
            pProduk = findProduk(LK, idProduk);
            if (pProduk == NULL) {
                cout << "Produk tidak ditemukan." << endl;
            } else if (findElm(LPW, idPenjual, idProduk) != NULL) {
                cout << "Penjual ini sudah memiliki penawaran untuk produk tersebut." << endl;
            } else {
                infotypePenawaran x = inputPenawaran();
                addressPenawaran P = createElemen(x, pPenjual, pProduk);
                if (posisi == 1) {
                    insertFirst(LPW, P);
                } else if (posisi == 2) {
                    insertAfter(LPW, Prec, P);
                } else {
                    insertLast(LPW, P);
                }
                cout << "Penawaran berhasil ditambahkan." << endl;
            }
        }
    }
}

void hapusPenawaran(ListPenawaran &LPW, int posisi)
/* I.S. LPW terdefinisi, posisi 1 = first, 2 = after, 3 = last
   F.S. penawaran pada posisi yang dipilih dihapus (penjual dan produk tetap ada) */
{
    string precPenjual, precProduk;
    addressPenawaran Prec;
    addressPenawaran P = NULL;

    if (isEmpty(LPW)) {
        cout << "List penawaran kosong." << endl;
    } else {
        if (posisi == 1) {
            deleteFirst(LPW, P);
        } else if (posisi == 3) {
            deleteLast(LPW, P);
        } else {
            printInfo(LPW);
            cout << endl << "Hapus penawaran setelah penawaran dengan" << endl;
            cout << "ID Penjual : ";
            cin >> precPenjual;
            cout << "ID Produk  : ";
            cin >> precProduk;
            Prec = findElm(LPW, precPenjual, precProduk);
            if (Prec == NULL) {
                cout << "Penawaran tersebut tidak ditemukan." << endl;
            } else if (Prec->next == NULL) {
                cout << "Tidak ada penawaran setelah penawaran tersebut." << endl;
            } else {
                deleteAfter(LPW, Prec, P);
            }
        }

        if (P != NULL) {
            cout << "Penawaran " << P->pProduk->info.namaProduk << " dari "
                 << P->pPenjual->info.nama << " dihapus." << endl;
            dealokasi(P);
        }
    }
}

void cariPenawaran(ListPenawaran &LPW)
/* I.S. LPW terdefinisi
   F.S. penawaran yang menghubungkan ID penjual dan ID produk yang dimasukkan ditampilkan */
{
    string idPenjual, idProduk;
    addressPenawaran P;

    cout << "ID Penjual : ";
    cin >> idPenjual;
    cout << "ID Produk  : ";
    cin >> idProduk;
    P = findElm(LPW, idPenjual, idProduk);
    if (P == NULL) {
        cout << "Penawaran tidak ditemukan." << endl;
    } else {
        cout << endl;
        printHeaderPenawaran();
        printElmPenawaran(P);
    }
}

// =====================================================================
//                         AKSI TRANSAKSI (BST)
// =====================================================================

void tambahTransaksi(BST &T)
/* I.S. T terdefinisi
   F.S. transaksi hasil input (nomor transaksi belum dipakai) disisipkan ke BST */
{
    cout << "(untuk pembelian yang mengurangi stok, gunakan Fitur Khusus no. 1)" << endl;
    infotypeTransaksi x = inputTransaksi();
    if (findTransaksi(T, x.noTransaksi) != NULL) {
        cout << "Nomor transaksi " << x.noTransaksi << " sudah ada." << endl;
    } else {
        insertTransaksi(T, alokasiTransaksi(x));
        cout << "Transaksi " << x.noTransaksi << " berhasil ditambahkan ke BST." << endl;
    }
}

void hapusTransaksi(BST &T)
/* I.S. T terdefinisi
   F.S. transaksi dengan nomor yang dimasukkan dihapus dari BST jika ada */
{
    string no;

    if (isEmptyBST(T)) {
        cout << "BST transaksi kosong." << endl;
    } else {
        cout << "Nomor transaksi yang dihapus : ";
        cin >> no;
        if (findTransaksi(T, no) == NULL) {
            cout << "Transaksi " << no << " tidak ditemukan." << endl;
        } else {
            deleteTransaksi(T, no);
            cout << "Transaksi " << no << " berhasil dihapus." << endl;
        }
    }
}

void cariTransaksi(BST &T)
/* I.S. T terdefinisi
   F.S. transaksi dengan nomor yang dimasukkan ditampilkan jika ada */
{
    string no;
    adrTransaksi P;

    cout << "Nomor transaksi : ";
    cin >> no;
    P = findTransaksi(T, no);
    if (P == NULL) {
        cout << "Transaksi " << no << " tidak ditemukan." << endl;
    } else {
        cout << endl;
        printHeaderTransaksi();
        printTransaksi(P->info);
    }
}

void tampilTraversal(BST &T, int jenis)
/* I.S. T terdefinisi, jenis 1 = in-order, 2 = pre-order, 3 = post-order
   F.S. seluruh transaksi ditampilkan sesuai jenis traversal */
{
    if (isEmptyBST(T)) {
        cout << "BST transaksi kosong." << endl;
    } else {
        if (jenis == 1) {
            cout << "Traversal In-Order (urut jumlah barang terkecil ke terbesar) :" << endl;
            printHeaderTransaksi();
            printInOrder(T);
        } else if (jenis == 2) {
            cout << "Traversal Pre-Order (akar - kiri - kanan) :" << endl;
            printHeaderTransaksi();
            printPreOrder(T);
        } else {
            cout << "Traversal Post-Order (kiri - kanan - akar) :" << endl;
            printHeaderTransaksi();
            printPostOrder(T);
        }
    }
}

void tampilInfoBST(BST &T)
/* I.S. T terdefinisi
   F.S. transaksi minimum & maksimum, tinggi pohon, dan jumlah node ditampilkan */
{
    if (isEmptyBST(T)) {
        cout << "BST transaksi kosong." << endl;
    } else {
        cout << "Transaksi dengan jumlah barang minimum :" << endl;
        printHeaderTransaksi();
        printTransaksi(findMin(T)->info);
        cout << endl << "Transaksi dengan jumlah barang maksimum :" << endl;
        printHeaderTransaksi();
        printTransaksi(findMax(T)->info);
        cout << endl << "Tinggi pohon : " << tinggiBST(T) << endl;
        cout << "Jumlah node  : " << jumlahNode(T) << endl;
    }
}