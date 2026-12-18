#include <iostream>
#include "Singlylist.h"
using namespace std;

int main()
{
    List L;
    address P;
    int n, x;
    createList(L);
    cout << "Masukkan jumlah data (minimal 4) : ";
    cin >> n;
    if (n < 4) {
        cout << "Jumlah data minimal 4" << endl;
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        cout << "Masukkan angka ke-" << i << " : ";
        cin >> x;
        insertLast(L, alokasi(x));
    }
    cout << "Isi list : ";
    printInfo(L);
    deleteFirst(L, P);
    cout << "Setelah deleteFirst : ";
    printInfo(L);
    dealokasi(P);
    deleteLast(L, P);
    cout << "Setelah deleteLast : ";
    printInfo(L);
    dealokasi(P);
    deleteAfter(L, P, L.First);
    cout << "Setelah deleteAfter : ";
    printInfo(L);
    dealokasi(P);
    return 0;
}
