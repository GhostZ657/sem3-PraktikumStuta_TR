#ifndef STACK_H
#define STACK_H

typedef int infotype;

struct Stack {
    infotype info[20];
    int top;
};

void createStack(Stack &S);
bool isEmptyStack(Stack S);
bool isFullStack(Stack S);
void push(Stack &S, infotype x);
infotype pop(Stack &S);
infotype peek(Stack S);
int hitungGenap(Stack S);
void balikStack(Stack &S);
void printInfo(Stack S);

#endif
