#include <iostream>
#include "Singlylist.h"
using namespace std;

int main()
{
    List L;
    int n, x;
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
    cout << "Angka yang disisipkan setelah elemen pertama : ";
    cin >> x;
    insertAfter(L, alokasi(x), L.First);
    cout << "Isi list : ";
    printInfo(L);
    return 0;
}
