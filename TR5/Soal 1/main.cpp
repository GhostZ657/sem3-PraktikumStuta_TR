#include <iostream>
#include "Singlylist.h"
using namespace std;

int main() {
    List L;
    address P, Q;
    int n, x, target;

    createList(L);

    cout << "Masukkan jumlah data : ";
    cin >> n;

    if (n < 1) {
        cout << "Jumlah data minimal 1" << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        cout << "Masukkan angka ke-" << i << " : ";
        cin >> x;
        insertLast(L, alokasi(x));
    }

    cout << "Isi list : ";
    printInfo(L);

    cout << "Angka yang dicari : ";
    cin >> target;

    P = findElm(L, target);

    if (P != nullptr) {
        cout << "Data ditemukan : " << P->info << endl;
    } else {
        cout << "Data tidak ditemukan" << endl;
    }

    cout << "Pengecekan alamat node pertama : ";
    Q = L.First;

    if (fFindElm(L, Q)) {
        cout << "Alamat ditemukan dalam list" << endl;
    } else {
        cout << "Alamat tidak ditemukan dalam list" << endl;
    }

    return 0;
}
