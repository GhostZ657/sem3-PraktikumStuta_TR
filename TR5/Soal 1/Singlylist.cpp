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

void printInfo(List L) {
    address P = L.First;
    while (P != nullptr) {
        cout << P->info << " ";
        P = P->next;
    }
    cout << endl;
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

address findElm(List L, infotype X) {
    address P = L.First;
    while (P != nullptr) {
        if (P->info == X) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

bool fFindElm(List L, address P) {
    address Q = L.First;
    while (Q != nullptr) {
        if (Q == P) {
            return true;
        }
        Q = Q->next;
    }
    return false;
}
