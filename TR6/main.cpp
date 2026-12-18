#include <iostream>
#include "Doublylist.h"

using namespace std;

int main() {
    List L;
    CreateList(L);

    int jumlahInput = 4;
    infotype dataInput;

    // Output disesuaikan persis dengan contoh di petunjuk tugas
    for (int i = 0; i < jumlahInput; i++) {
        cout << "masukkan nomor polisi: ";
        cin >> dataInput.nopol;
        cout << "masukkan warna kendaraan: ";
        cin >> dataInput.warna;
        cout << "masukkan tahun kendaraan: ";
        cin >> dataInput.thnBuat;

        // Cek apakah nopol sudah terdaftar
        if (findElm(L, dataInput.nopol) != NULL) {
            cout << "nomor polisi sudah terdaftar\n" << endl;
        } else {
            address P = alokasi(dataInput);
            insertFirst(L, P);
            cout << endl;
        }
    }

    cout << "DATA LIST 1" << endl;
    printInfo(L);
    cout << endl;

    // Soal Nomor 2: Hapus elemen berdasarkan nopol
    string nopolHapus;
    cout << "Masukkan Nomor Polisi yang akan dihapus : ";
    cin >> nopolHapus;

    deleteByNopol(L, nopolHapus);

    cout << "DATA LIST 1" << endl;
    printInfo(L);

    return 0;
}
