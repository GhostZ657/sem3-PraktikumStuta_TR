#include "bstree.h"

address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

void insertNode(address &root, infotype x) {
    if (root == nullptr) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

void printInorder(address root) {
    if (root != nullptr) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}
// SOAL 1: Rekap Data pada BST
int hitungJumlahNode(address root) {
    if (root == nullptr) {
        return 0;
    }
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root) {
    if (root == nullptr) {
        return 0;
    }
    return root->info + hitungTotalInfo(root->left) + hitungTotalInfo(root->right);
}

int hitungKedalaman(address root) {
    if (root == nullptr || (root->left == nullptr && root->right == nullptr)) {
        return 0;
    }
    int kedalamanKiri = hitungKedalaman(root->left);
    int kedalamanKanan = hitungKedalaman(root->right);
    
    if (kedalamanKiri > kedalamanKanan) {
        return 1 + kedalamanKiri;
    } else {
        return 1 + kedalamanKanan;
    }
}

// SOAL 2: Pencarian BST dan Jalur Node
bool cariDenganJalur(address root, int target) {
    if (root == nullptr) {
        return false;
    }

    cout << root->info;

    if (root->info == target) {
        return true;
    } else if (target < root->info) {
        if (root->left != nullptr) {
            cout << " -> ";
        }
        return cariDenganJalur(root->left, target);
    } else {
        if (root->right != nullptr) {
            cout << " -> ";
        }
        return cariDenganJalur(root->right, target);
    }
}