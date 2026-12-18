#include "../header/bonus.h"

// NIM: 103012500244
void bonus1(ListProduk &LK, BST &T)
/* I.S. list produk LK dan BST T terdefinisi
   F.S. Menampilkan jumlah barang terjual setiap produk dan
        informasi produk dengan penjualan terbanyak.
*/
{
    adrProduk P = LK.first;
    int terjual;
    int maks = 0;

    cout << "============ PENJUALAN SETIAP PRODUK ============" << endl;
    if (isEmptyProduk(LK)) {
        cout << "List produk kosong." << endl;
    } else {
        cout << left;
        cout.width(8);  cout << "ID";
        cout.width(24); cout << "Nama Produk";
        cout << "Terjual" << endl;
        cout << "-------------------------------------------------" << endl;
        while (P != NULL) {
            terjual = totalTerjualProduk(T.root, P->info.idProduk);
            cout.width(8);  cout << P->info.idProduk;
            cout.width(24); cout << P->info.namaProduk;
            cout << terjual << endl;
            if (terjual > maks) {
                maks = terjual;
            }
            P = P->next;
        }

        cout << endl;
        if (maks == 0) {
            cout << "Belum ada produk yang terjual." << endl;
        } else {
            // ditampilkan semua produk dengan penjualan = maks (jika ada yang sama banyak)
            cout << "Produk dengan penjualan terbanyak (" << maks << " barang) :" << endl;
            P = LK.first;
            while (P != NULL) {
                if (totalTerjualProduk(T.root, P->info.idProduk) == maks) {
                    cout << "ID Produk   : " << P->info.idProduk << endl;
                    cout << "Nama Produk : " << P->info.namaProduk << endl;
                    cout << "Kategori    : " << P->info.kategori << endl;
                    cout << "Merek       : " << P->info.merek << endl << endl;
                }
                P = P->next;
            }
        }
    }
}
// NIM: 103012500320
void bonus2(ListProduk &LK, ListPenawaran &LPW)
/* I.S. list produk LK dan list penawaran LPW terdefinisi
   F.S. Menampilkan penjual dengan harga penawaran termurah (yang stoknya masih tersedia)
        untuk produk yang dipilih pengguna.
*/
{
    string idProduk;
    adrProduk pProduk;
    addressPenawaran P;
    int termurah;

    cout << "======== PENJUAL TERMURAH UNTUK SUATU PRODUK ========" << endl;
    printProduk(LK);
    cout << endl << "Masukkan ID produk : ";
    cin >> idProduk;
    pProduk = findProduk(LK, idProduk);

    if (pProduk == NULL) {
        cout << "Produk tidak ditemukan." << endl;
    } else {
        cout << endl << "Semua penawaran " << pProduk->info.namaProduk << " :" << endl;
        printPenawaranByProduk(LPW, pProduk);

        termurah = hargaTermurah(LPW, pProduk);
        cout << endl;
        if (termurah == -1) {
            cout << "Tidak ada penawaran yang stoknya masih tersedia untuk produk ini." << endl;
        } else {
            cout << "Harga termurah : Rp " << termurah << endl;
            cout << "Ditawarkan oleh :" << endl;
            P = LPW.first;
            while (P != NULL) {
                if (P->pProduk == pProduk && P->info.stok > 0 && P->info.harga == termurah) {
                    cout << "- " << P->pPenjual->info.idPenjual << " " << P->pPenjual->info.nama
                         << " (" << P->pPenjual->info.kota << "), kondisi " << P->info.kondisiBarang
                         << ", stok " << P->info.stok << endl;
                }
                P = P->next;
            }
        }
    }
}

// NIM: 103012500320
void bonus3(BST &T)
/* I.S. BST T terdefinisi
   F.S. Menampilkan riwayat transaksi berdasarkan nama pembeli yang dimasukkan pengguna.
*/
{
    string nama;
    int jumlah = 0;

    cout << "=========== RIWAYAT TRANSAKSI PEMBELI ===========" << endl;
    if (isEmptyBST(T)) {
        cout << "Belum ada transaksi." << endl;
    } else {
        cout << "Masukkan nama pembeli : ";
        cin >> nama;
        cout << endl;
        printHeaderTransaksi();
        riwayatPembeli(T.root, nama, jumlah);
        if (jumlah == 0) {
            cout << "Tidak ada transaksi atas nama " << nama << "." << endl;
        } else {
            cout << endl << "Jumlah transaksi : " << jumlah << endl;
        }
    }
}

// NIM: 103012500244
int totalTerjualProduk(adrTransaksi P, string idProduk)
/* I.S. P adalah root dari (sub)pohon transaksi, idProduk terdefinisi
   F.S. mengembalikan jumlah barang terjual untuk idProduk pada (sub)pohon P
*/
{
    int total = 0;
    if (P != NULL) {
        total = totalTerjualProduk(P->left, idProduk)
              + totalTerjualProduk(P->right, idProduk);
        if (P->info.idProduk == idProduk) {
            total = total + P->info.jumlahBarang;
        }
    }
    return total;
}

// NIM: 103012500244
int hargaTermurah(ListPenawaran LPW, adrProduk pProduk)
/* I.S. list penawaran LPW dan pProduk terdefinisi
   F.S. mengembalikan harga termurah dari penawaran pProduk yang stoknya masih ada,
        atau -1 jika tidak ada penawaran yang tersedia
*/
{
    int termurah = -1;
    addressPenawaran P = LPW.first;
    while (P != NULL) {
        if (P->pProduk == pProduk && P->info.stok > 0) {
            if (termurah == -1 || P->info.harga < termurah) {
                termurah = P->info.harga;
            }
        }
        P = P->next;
    }
    return termurah;
}

// NIM: 103012500320
void riwayatPembeli(adrTransaksi P, string namaPembeli, int &jumlah)
/* I.S. P adalah root dari (sub)pohon transaksi, namaPembeli terdefinisi,
        jumlah sudah diinisialisasi
   F.S. transaksi milik namaPembeli ditampilkan secara in-order (urut jumlah barang),
        jumlah bertambah sebanyak transaksi yang ditemukan
*/
{
    if (P != NULL) {
        riwayatPembeli(P->left, namaPembeli, jumlah);
        if (P->info.namaPembeli == namaPembeli) {
            printTransaksi(P->info);
            jumlah++;
        }
        riwayatPembeli(P->right, namaPembeli, jumlah);
    }
}