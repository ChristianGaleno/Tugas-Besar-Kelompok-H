#include "../header/khusus.h"

// NIM: 103012500244
void khusus1(ListProduk &LK, ListPenawaran &LPW, BST &T)
/* I.S. list produk LK, list penawaran LPW, dan BST T terdefinisi
   F.S. Melakukan transaksi pembelian dengan memilih produk dan penjual.
        Jika pilihan dan jumlah barang valid, transaksi disimpan ke T (lewat khusus2)
        lalu stok penawaran dikurangi sebanyak jumlah barang yang dibeli.
        Jika tidak valid, ditampilkan pesan dan tidak ada data yang berubah.
*/
{
    string idProduk, idPenjual;
    int jumlah, pilihStatus;
    adrProduk pProduk;
    addressPenawaran P;
    infotypeTransaksi x;

    cout << "================ TRANSAKSI PEMBELIAN ================" << endl;
    printProduk(LK);
    cout << endl << "Masukkan ID produk  : ";
    cin >> idProduk;
    pProduk = findProduk(LK, idProduk);

    if (pProduk == NULL) {
        cout << "Produk tidak ditemukan." << endl;
    } else if (!isProdukReferenced(LPW, pProduk)) {
        cout << "Produk ini belum ditawarkan oleh penjual mana pun." << endl;
    } else {
        cout << endl << "Penjual yang menawarkan " << pProduk->info.namaProduk << " :" << endl;
        printPenawaranByProduk(LPW, pProduk);
        cout << endl << "Masukkan ID penjual : ";
        cin >> idPenjual;
        P = findElm(LPW, idPenjual, idProduk);

        if (P == NULL) {
            cout << "Penjual tersebut tidak menawarkan produk ini." << endl;
        } else if (P->info.stok == 0) {
            cout << "Stok produk dari penjual ini sudah habis." << endl;
        } else {
            cout << "Jumlah barang       : ";
            cin >> jumlah;

            if (jumlah <= 0 || jumlah > P->info.stok) {
                cout << "Jumlah barang tidak valid. Stok tersedia: " << P->info.stok << endl;
            } else {
                cout << "Nomor transaksi     : ";
                cin >> x.noTransaksi;
                while (findTransaksi(T, x.noTransaksi) != NULL) {
                    cout << "Nomor transaksi sudah dipakai, masukkan nomor lain : ";
                    cin >> x.noTransaksi;
                }
                cout << "Nama pembeli        : ";
                cin >> x.namaPembeli;
                cout << "Status pembayaran (1. lunas, 2. belum bayar) : ";
                cin >> pilihStatus;
                if (pilihStatus == 1) {
                    x.statusPembayaran = "lunas";
                } else {
                    x.statusPembayaran = "belum bayar";
                }

                x.idPenjual = idPenjual;
                x.idProduk = idProduk;
                x.jumlahBarang = jumlah;
                x.totalHarga = hitungTotalHarga(P->info.harga, jumlah);

                // transaksi disimpan dulu ke BST, setelah itu baru stok diperbarui
                khusus2(T, x);
                perbaruiStok(P, jumlah);

                cout << endl << "Transaksi berhasil disimpan ke BST (berdasarkan jumlah barang)." << endl;
                cout << "No transaksi : " << x.noTransaksi << endl;
                cout << "Pembeli      : " << x.namaPembeli << endl;
                cout << "Produk       : " << P->pProduk->info.namaProduk << endl;
                cout << "Penjual      : " << P->pPenjual->info.nama << endl;
                cout << "Jumlah       : " << x.jumlahBarang << endl;
                cout << "Total harga  : Rp " << x.totalHarga << endl;
                cout << "Pembayaran   : " << x.statusPembayaran << endl;
                cout << "Sisa stok    : " << P->info.stok << " (" << P->info.status << ")" << endl;
            }
        }
    }
}

// NIM: 103012500320
void khusus2(BST &T, infotypeTransaksi x)
/* I.S. BST T terdefinisi, x berisi data transaksi pembelian yang nomor transaksinya belum ada di T
   F.S. Menyimpan transaksi x ke BST T berdasarkan jumlah barang
        (lebih sedikit ke kiri, lebih banyak ke kanan, jika sama dibandingkan nomor transaksinya).
*/
{
    adrTransaksi P = alokasiTransaksi(x);
    insertTransaksi(T, P);
}

// NIM: 103012500320
void khusus3(ListPenjual &LP, BST &T)
/* I.S. list penjual LP dan BST T terdefinisi
   F.S. Menampilkan pendapatan setiap penjual dan penjual dengan pendapatan penjualan terbanyak.
        Pendapatan dihitung dari total harga transaksi yang berstatus "lunas".
*/
{
    addressPenjual P = LP.first;
    addressPenjual terbanyak = NULL;
    int pendapatan;
    int maks = 0;

    cout << "========== PENDAPATAN PENJUAL (TRANSAKSI LUNAS) ==========" << endl;
    if (isEmpty(LP)) {
        cout << "List penjual kosong." << endl;
    } else {
        cout << left;
        cout.width(8);  cout << "ID";
        cout.width(20); cout << "Nama Penjual";
        cout << "Pendapatan" << endl;
        cout << "----------------------------------------------------------" << endl;
        while (P != NULL) {
            pendapatan = hitungPendapatan(T.root, P->info.idPenjual);
            cout.width(8);  cout << P->info.idPenjual;
            cout.width(20); cout << P->info.nama;
            cout << "Rp " << pendapatan << endl;
            if (pendapatan > maks) {
                maks = pendapatan;
                terbanyak = P;
            }
            P = P->next;
        }

        cout << endl;
        if (terbanyak == NULL) {
            cout << "Belum ada penjual yang memiliki pendapatan." << endl;
        } else {
            cout << "Penjual dengan pendapatan terbanyak :" << endl;
            cout << "ID Penjual : " << terbanyak->info.idPenjual << endl;
            cout << "Nama       : " << terbanyak->info.nama << endl;
            cout << "Kota       : " << terbanyak->info.kota << endl;
            cout << "Kontak     : " << terbanyak->info.kontak << endl;
            cout << "Pendapatan : Rp " << maks << endl;
        }
    }
}

// NIM: 103012500244
void khusus4(BST &T)
/* I.S. BST T terdefinisi
   F.S. Menampilkan total transaksi aplikasi, yaitu jumlah transaksi dan total nilai seluruh transaksi.
*/
{
    cout << "=============== TOTAL TRANSAKSI APLIKASI ===============" << endl;
    cout << "Jumlah transaksi      : " << jumlahNode(T) << endl;
    cout << "Total nilai transaksi : Rp " << hitungTotalNilai(T.root) << endl;
}

// NIM: 103012500320
int hitungPendapatan(adrTransaksi P, string idPenjual)
/* I.S. P adalah root dari (sub)pohon transaksi, idPenjual terdefinisi
   F.S. mengembalikan jumlah total harga transaksi "lunas" milik idPenjual pada (sub)pohon P
*/
{
    int total = 0;
    if (P != NULL) {
        total = hitungPendapatan(P->left, idPenjual)
              + hitungPendapatan(P->right, idPenjual);
        if (P->info.idPenjual == idPenjual && P->info.statusPembayaran == "lunas") {
            total = total + P->info.totalHarga;
        }
    }
    return total;
}

// NIM: 103012500244
int hitungTotalNilai(adrTransaksi P)
/* I.S. P adalah root dari (sub)pohon transaksi
   F.S. mengembalikan jumlah total harga seluruh transaksi pada (sub)pohon P
*/
{
    int total = 0;
    if (P != NULL) {
        total = P->info.totalHarga
              + hitungTotalNilai(P->left)
              + hitungTotalNilai(P->right);
    }
    return total;
}