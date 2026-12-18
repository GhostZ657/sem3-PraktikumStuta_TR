#include "Singlylist.h"

void createList(List &L) {
    L.First = nullptr;
}

address alokasi(infotype x) {
    address P = new ElmList;
    P->info = x;
    P->next = nullptr;
    return P;
}

void insertLast(List &L, address P) {
    if (L.First == nullptr) {
        L.First = P;
    } else {
        address Q = L.First;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void printInfo(List L) {
    address P = L.First;
    while (P != nullptr) {
        cout << P->info << " ";
        P = P->next;
    }
    cout << endl;
}

address findElm(List L, infotype x) {
    address P = L.First;
    while (P != nullptr) {
        if (P->info == x) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

address findBefore(List L, address P) {
    if (L.First == nullptr || L.First == P) {
        return nullptr;
    }
    address Q = L.First;
    while (Q->next != nullptr) {
        if (Q->next == P) {
            return Q;
        }
        Q = Q->next;
    }
    return nullptr;
}
