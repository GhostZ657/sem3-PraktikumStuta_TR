#include <iostream>
#include "stack.h"
using namespace std;

void createStack(Stack &S) {
    S.top = -1;
}

bool isEmptyStack(Stack S) {
    return (S.top == -1);
}

bool isFullStack(Stack S) {
    return (S.top == 19);
}

void push(Stack &S, infotype x) {
    if (isFullStack(S)) {
        cout << "Stack penuh!" << endl;
    } else {
        S.top++;
        S.info[S.top] = x;
    }
}

infotype pop(Stack &S) {
    if (isEmptyStack(S)) {
        cout << "Stack kosong!" << endl;
        return -1;
    }
    infotype x = S.info[S.top];
    S.top--;
    return x;
}

infotype peek(Stack S) {
    if (isEmptyStack(S)) {
        return -1;
    }
    return S.info[S.top];
}

int hitungGenap(Stack S) {
    int count = 0;
    for (int i = 0; i <= S.top; i++) {
        if (S.info[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}

void balikStack(Stack &S) {
    int left = 0;
    int right = S.top;
    while (left < right) {
        infotype temp = S.info[left];
        S.info[left] = S.info[right];
        S.info[right] = temp;
        left++;
        right--;
    }
}

void printInfo(Stack S) {
    cout << "[TOP] ";
    if (isEmptyStack(S)) {
        cout << "empty stack" << endl;
    } else {
        for (int i = S.top; i >= 0; i--) {
            cout << S.info[i];
            if (i > 0) cout << " ";
        }
        cout << endl;
    }
}
