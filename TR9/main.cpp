#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    address root = nullptr;
    int data[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    int n = sizeof(data) / sizeof(data[0]);

    // Insert data secara berurutan
    for (int i = 0; i < n; i++) {
        insertNode(root, data[i]);
    }

    // ==========================================
    // PENGUJIAN SOAL 1
    // ==========================================
    cout << "=== HASIL PENGUJIAN SOAL 1 ===" << endl;
    cout << "Inorder       : ";
    printInorder(root);
    cout << endl;
    cout << "Jumlah node   : " << hitungJumlahNode(root) << endl;
    cout << "Total nilai   : " << hitungTotalInfo(root) << endl;
    cout << "Kedalaman maks: " << hitungKedalaman(root) << endl;
    cout << endl;

    // ==========================================
    // PENGUJIAN SOAL 2
    // ==========================================
    cout << "=== HASIL PENGUJIAN SOAL 2 ===" << endl;
    
    // Uji Cari 45
    cout << "Cari 45: ";
    bool ketemu45 = cariDenganJalur(root, 45);
    cout << endl;
    cout << "Hasil  : " << (ketemu45 ? "DITEMUKAN" : "TIDAK DITEMUKAN") << endl << endl;

    // Uji Cari 65
    cout << "Cari 65: ";
    bool ketemu65 = cariDenganJalur(root, 65);
    cout << endl;
    cout << "Hasil  : " << (ketemu65 ? "DITEMUKAN" : "TIDAK DITEMUKAN") << endl;

    return 0;
}