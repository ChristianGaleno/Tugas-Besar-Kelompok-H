#include "../header/transaksiBST.h"

void deleteNode(BST &T, adrTransaksi &P){

    if (P != NULL) {
        adrTransaksi hapus = P;
        if (P->left == NULL) {
            P = P->right;
            dealokasiTransaksi(hapus);
        } else if (P->right == NULL) {
            P = P->left;
            dealokasiTransaksi(hapus);
        } else {
            adrTransaksi parentS = P;
            adrTransaksi S = P->right;
            while (S->left != NULL) {
                parentS = S;
                S = S->left;
            }
            P->info = S->info;
            if (parentS == P) {
                parentS->right = S->right;
            } else {
                parentS->left = S->right;
            }
            dealokasiTransaksi(S);
        }
    }
}

void deleteTransaksi(BST &T, string noTransaksi){
    adrTransaksi Q = findTransaksi(T, noTransaksi);
    if (Q != NULL) {
        if (Q == T.root) {
            deleteNode(T, T.root);
        } else {
            adrTransaksi parent = T.root;
            bool ketemu = false;
            while (!ketemu) {
                if (parent->left == Q || parent->right == Q) {
                    ketemu = true;
                } else if (isSebelum(Q->info, parent->info)) {
                    parent = parent->left;
                } else {
                    parent = parent->right;
                }
            }
            if (parent->left == Q) {
                deleteNode(T, parent->left);
            } else {
                deleteNode(T, parent->right);
            }
        }
    }
}

adrTransaksi findMin(BST T){
    adrTransaksi P = T.root;
    if (P != NULL) {
        while (P->left != NULL) {
            P = P->left;
        }
    }
    return P;
}

adrTransaksi findMax(BST T){
    adrTransaksi P = T.root;
    if (P != NULL) {
        while (P->right != NULL) {
            P = P->right;
        }
    }
    return P;
}

int tinggiBST(BST T){
    int tinggi = 0;
    if (T.root != NULL) {
        BST kiri, kanan;
        kiri.root = T.root->left;
        kanan.root = T.root->right;
        int tKiri = tinggiBST(kiri);
        int tKanan = tinggiBST(kanan);
        if (tKiri > tKanan) {
            tinggi = tKiri + 1;
        } else {
            tinggi = tKanan + 1;
        }
    }
    return tinggi;
}

int jumlahNode(BST T){
    int jumlah = 0;
    if (T.root != NULL) {
        BST kiri, kanan;
        kiri.root = T.root->left;
        kanan.root = T.root->right;
        jumlah = 1 + jumlahNode(kiri) + jumlahNode(kanan);
    }
    return jumlah;
}

infotypeTransaksi inputTransaksi(){
    infotypeTransaksi x;
    int pilihStatus;
    cout << "Nomor transaksi : ";
    cin >> x.noTransaksi;
    cout << "Nama pembeli    : ";
    cin >> x.namaPembeli;
    cout << "ID penjual      : ";
    cin >> x.idPenjual;
    cout << "ID produk       : ";
    cin >> x.idProduk;
    cout << "Jumlah barang   : ";
    cin >> x.jumlahBarang;
    cout << "Total harga     : ";
    cin >> x.totalHarga;
    cout << "Status pembayaran (1. lunas, 2. belum bayar) : ";
    cin >> pilihStatus;
    if (pilihStatus == 1) {
        x.statusPembayaran = "lunas";
    } else {
        x.statusPembayaran = "belum bayar";
    }
    return x;
}