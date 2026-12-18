#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
#include <string>
using namespace std;

typedef string infoGraph;
typedef struct ElmNode* adrNode;
typedef struct ElmEdge* adrEdge;

struct ElmEdge {
    adrNode Node;
    adrEdge Next;
};

struct ElmNode {
    infoGraph info;
    int Visited;
    int Pred;
    adrEdge firstEdge;
    adrNode Next;
};

struct Graph {
    adrNode First;
};

void createGraph(Graph &G);
adrNode allocateNode(infoGraph x);
adrEdge allocateEdge(adrNode N);
void insertNode(Graph &G, infoGraph x);
adrNode findNode(Graph G, infoGraph x);
adrEdge findEdge(adrNode N, adrNode NFind);
void connectNode(adrNode N1, adrNode N2);
void disconnectNode(adrNode N1, adrNode N2);
void deleteNode(Graph &G, infoGraph x);
void printTopologicalSort(Graph G);

#endif