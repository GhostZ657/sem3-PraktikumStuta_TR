#ifndef SINGLYLIST_H_INCLUDED
#define SINGLYLIST_H_INCLUDED

#include <iostream>

using namespace std;

typedef int infotype;
struct ElmList;
typedef ElmList* address;

struct ElmList {
    infotype info;
    address next;
};

struct List {
    address First;
};

void createList(List &L);
address alokasi(infotype x);
void insertLast(List &L, address P);
void printInfo(List L);
address findElm(List L, infotype x);
address findBefore(List L, address P);

#endif // SINGLYLIST_H_INCLUDED
