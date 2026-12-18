#include <iostream>
#include "stack.h"
using namespace std;

int main() {
    Stack S;
    createStack(S);

    push(S, 5);
    push(S, 7);
    push(S, 2);
    push(S, 8);
    pop(S);
    push(S, 6);

    cout << "STACK ARRAY" << endl;
    printInfo(S);
    cout << "Elemen TOP: " << peek(S) << endl;
    cout << "Jumlah bilangan genap: " << hitungGenap(S) << endl;

    cout << endl;

    cout << "BALIK STACK" << endl;
    balikStack(S);
    printInfo(S);

    return 0;
}
