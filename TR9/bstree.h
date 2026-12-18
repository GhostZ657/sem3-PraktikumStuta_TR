#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
using namespace std;

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

// Primitif Dasar ADT BST
address alokasi(infotype x);
void insertNode(address &root, infotype x);
void printInorder(address root);

// Fungsi Soal 1: Rekap Data pada BST
int hitungJumlahNode(address root);
int hitungTotalInfo(address root);
int hitungKedalaman(address root);

// Fungsi Soal 2: Pencarian BST dan Jalur Node
bool cariDenganJalur(address root, int target);

#endif