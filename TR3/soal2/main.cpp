#include <iostream>

using namespace std;

void tampilArray(int arr[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void tukarArray2D(int arr1[3][3], int arr2[3][3], int baris, int kolom) {
    int temp = arr1[baris][kolom];
    arr1[baris][kolom] = arr2[baris][kolom];
    arr2[baris][kolom] = temp;
}

void tukarPointer(int *p1, int *p2) {
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int main() {
    int arr1[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int arr2[3][3] = {
        {10, 11, 12},
        {13, 14, 15},
        {16, 17, 18}
    };

    cout << "Array 1 sebelum ditukar:" << endl;
    tampilArray(arr1);
    cout << endl;

    cout << "Array 2 sebelum ditukar:" << endl;
    tampilArray(arr2);
    cout << endl;

    tukarArray2D(arr1, arr2, 1, 1);

    cout << "Array 1 setelah ditukar:" << endl;
    tampilArray(arr1);
    cout << endl;

    cout << "Array 2 setelah ditukar:" << endl;
    tampilArray(arr2);
    cout << endl;

    int a = 100;
    int b = 200;
    int *p1 = &a;
    int *p2 = &b;

    cout << "Sebelum pointer ditukar:" << endl;
    cout << "a = " << *p1 << endl;
    cout << "b = " << *p2 << endl;
    cout << endl;

    tukarPointer(p1, p2);

    cout << "Setelah pointer ditukar:" << endl;
    cout << "a = " << *p1 << endl;
    cout << "b = " << *p2 << endl;

    return 0;
}
