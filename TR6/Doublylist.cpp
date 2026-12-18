#include "Doublylist.h"

void CreateList(List &L) {
    L.First = NULL;
    L.Last = NULL;
}

address alokasi(infotype x) {
    address P = new ElmList;
    if (P != NULL) {
        P->info = x;
        P->next = NULL;
        P->prev = NULL;
    }
    return P;
}

void dealokasi(address &P) {
    delete P;
    P = NULL;
}

void insertFirst(List &L, address P) {
    if (P != NULL) {
        if (L.First == NULL && L.Last == NULL) {
            L.First = P;
            L.Last = P;
        } else {
            P->next = L.First;
            L.First->prev = P;
            L.First = P;
        }
    }
}

void insertLast(List &L, address P) {
    if (P != NULL) {
        if (L.First == NULL && L.Last == NULL) {
            L.First = P;
            L.Last = P;
        } else {
            P->prev = L.Last;
            L.Last->next = P;
            L.Last = P;
        }
    }
}

void deleteFirst(List &L, address &P) {
    if (L.First != NULL) {
        P = L.First;
        if (L.First == L.Last) {
            L.First = NULL;
            L.Last = NULL;
        } else {
            L.First = L.First->next;
            L.First->prev = NULL;
            P->next = NULL;
        }
    } else {
        P = NULL;
    }
}

void deleteLast(List &L, address &P) {
    if (L.First != NULL) {
        P = L.Last;
        if (L.First == L.Last) {
            L.First = NULL;
            L.Last = NULL;
        } else {
            L.Last = L.Last->prev;
            L.Last->next = NULL;
            P->prev = NULL;
        }
    } else {
        P = NULL;
    }
}

void deleteAfter(address Prec, address &P) {
    if (Prec != NULL && Prec->next != NULL) {
        P = Prec->next;
        Prec->next = P->next;
        if (P->next != NULL) {
            P->next->prev = Prec;
        }
        P->next = NULL;
        P->prev = NULL;
    } else {
        P = NULL;
    }
}

address findElm(List L, string nopol) {
    address P = L.First;
    while (P != NULL) {
        if (P->info.nopol == nopol) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

void deleteByNopol(List &L, string nopol) {
    address P = findElm(L, nopol);
    if (P != NULL) {
        address deletedNode = NULL;
        if (P == L.First) {
            deleteFirst(L, deletedNode);
        } else if (P == L.Last) {
            deleteLast(L, deletedNode);
        } else {
            deleteAfter(P->prev, deletedNode);
        }
        if (deletedNode != NULL) {
            dealokasi(deletedNode);
            cout << "Data dengan nomor polisi " << nopol << " berhasil dihapus.\n" << endl;
        }
    } else {
        cout << "Data dengan nomor polisi " << nopol << " tidak ditemukan.\n" << endl;
    }
}

void printInfo(List L) {
    address P = L.First;
    if (P == NULL) {
        cout << "List kosong." << endl;
    } else {
        while (P != NULL) {
            cout << "no polisi : " << P->info.nopol << endl;
            cout << "warna     : " << P->info.warna << endl;
            cout << "tahun     : " << P->info.thnBuat << endl;
            P = P->next;
        }
    }
}
