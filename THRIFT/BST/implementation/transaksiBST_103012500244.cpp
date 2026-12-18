#include "../header/transaksiBST.h"

bool isSebelum(infotypeTransaksi left, infotypeTransaksi right){
    bool hasil;
    if (left.jumlahBarang != right.jumlahBarang) {
        hasil = left.jumlahBarang < right.jumlahBarang;
    } else {
        hasil = left.noTransaksi < right.noTransaksi;
    }
    return hasil;
}

int hitungTotalHarga(int hargaSatuan, int jumlahBarang){
    return hargaSatuan * jumlahBarang;
}

bool isEmptyBST(BST T){
    return T.root == NULL;
}

void createBST(BST &T){
    T.root = NULL;
}

adrTransaksi alokasiTransaksi(infotypeTransaksi x){
    adrTransaksi P = new nodeTransaksi;
    P->info = x;
    P->left = NULL;
    P->right = NULL;
    return P;
}

void dealokasiTransaksi(adrTransaksi &P){
    delete P;
    P = NULL;
}

adrTransaksi findTransaksi(BST T, string noTransaksi){
    adrTransaksi hasil = NULL;
    if (T.root != NULL) {
        if (T.root->info.noTransaksi == noTransaksi) {
            hasil = T.root;
        } else {
            BST kiri, kanan;
            kiri.root = T.root->left;
            kanan.root = T.root->right;
            hasil = findTransaksi(kiri, noTransaksi);
            if (hasil == NULL) {
                hasil = findTransaksi(kanan, noTransaksi);
            }
        }
    }
    return hasil;
}

void insertTransaksi(BST &T, adrTransaksi P){
    if (isEmptyBST(T)) {
        T.root = P;
    } else {
        adrTransaksi Q = T.root;
        bool selesai = false;
        while (!selesai) {
            if (isSebelum(P->info, Q->info)) {
                if (Q->left == NULL) {
                    Q->left = P;
                    selesai = true;
                } else {
                    Q = Q->left;
                }
            } else {
                if (Q->right == NULL) {
                    Q->right = P;
                    selesai = true;
                } else {
                    Q = Q->right;
                }
            }
        }
    }
}

void printHeaderTransaksi(){
    cout << left;
    cout.width(10); cout << "No Trx";
    cout.width(12); cout << "Pembeli";
    cout.width(9);  cout << "Penjual";
    cout.width(8);  cout << "Produk";
    cout.width(8);  cout << "Jumlah";
    cout.width(15); cout << "Total Harga";
    cout << "Status" << endl;
    cout << "-------------------------------------------------------------------------" << endl;
}

void printTransaksi(infotypeTransaksi x){
    cout << left;
    cout.width(10); cout << x.noTransaksi;
    cout.width(12); cout << x.namaPembeli;
    cout.width(9);  cout << x.idPenjual;
    cout.width(8);  cout << x.idProduk;
    cout.width(8);  cout << x.jumlahBarang;
    cout << "Rp ";
    cout.width(12); cout << x.totalHarga;
    cout << x.statusPembayaran << endl;
}

void printInOrder(BST T){
    if (T.root != NULL) {
        BST kiri, kanan;
        kiri.root = T.root->left;
        kanan.root = T.root->right;
        printInOrder(kiri);
        printTransaksi(T.root->info);
        printInOrder(kanan);
    }
}

void printPreOrder(BST T){
    if (T.root != NULL) {
        BST kiri, kanan;
        kiri.root = T.root->left;
        kanan.root = T.root->right;
        printTransaksi(T.root->info);
        printPreOrder(kiri);
        printPreOrder(kanan);
    }
}

void printPostOrder(BST T){
    if (T.root != NULL) {
        BST kiri, kanan;
        kiri.root = T.root->left;
        kanan.root = T.root->right;
        printPostOrder(kiri);
        printPostOrder(kanan);
        printTransaksi(T.root->info);
    }
}
