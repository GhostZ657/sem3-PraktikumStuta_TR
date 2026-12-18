#include "graph.h"

void createGraph(Graph &G) {
    G.First = nullptr;
}

adrNode allocateNode(infoGraph x) {
    adrNode P = new ElmNode;
    P->info = x;
    P->Visited = 0;
    P->Pred = 0;
    P->firstEdge = nullptr;
    P->Next = nullptr;
    return P;
}

adrEdge allocateEdge(adrNode N) {
    adrEdge E = new ElmEdge;
    E->Node = N;
    E->Next = nullptr;
    return E;
}

void insertNode(Graph &G, infoGraph x) {
    adrNode P = allocateNode(x);
    if (G.First == nullptr) {
        G.First = P;
    } else {
        adrNode Q = G.First;
        while (Q->Next != nullptr) {
            Q = Q->Next;
        }
        Q->Next = P;
    }
}

adrNode findNode(Graph G, infoGraph x) {
    adrNode P = G.First;
    while (P != nullptr) {
        if (P->info == x) {
            return P;
        }
        P = P->Next;
    }
    return nullptr;
}

adrEdge findEdge(adrNode N, adrNode NFind) {
    if (N == nullptr || NFind == nullptr) {
        return nullptr;
    }
    adrEdge E = N->firstEdge;
    while (E != nullptr) {
        if (E->Node == NFind) {
            return E;
        }
        E = E->Next;
    }
    return nullptr;
}

void connectNode(adrNode N1, adrNode N2) {
    if (N1 == nullptr || N2 == nullptr) {
        return;
    }
    if (findEdge(N1, N2) != nullptr) {
        return;
    }

    adrEdge E = allocateEdge(N2);
    if (N1->firstEdge == nullptr) {
        N1->firstEdge = E;
    } else {
        adrEdge last = N1->firstEdge;
        while (last->Next != nullptr) {
            last = last->Next;
        }
        last->Next = E;
    }
    N2->Pred++;
}

void disconnectNode(adrNode N1, adrNode N2) {
    if (N1 == nullptr || N2 == nullptr) {
        return;
    }

    adrEdge prev = nullptr;
    adrEdge curr = N1->firstEdge;
    while (curr != nullptr && curr->Node != N2) {
        prev = curr;
        curr = curr->Next;
    }

    if (curr != nullptr) {
        if (prev == nullptr) {
            N1->firstEdge = curr->Next;
        } else {
            prev->Next = curr->Next;
        }
        N2->Pred--;
        delete curr;
    }
}

void deleteNode(Graph &G, infoGraph x) {
    adrNode target = findNode(G, x);
    if (target == nullptr) {
        return;
    }

    // 1. Putus semua edge yang masuk ke target dari simpul lain
    adrNode currNode = G.First;
    while (currNode != nullptr) {
        if (findEdge(currNode, target) != nullptr) {
            disconnectNode(currNode, target);
        }
        currNode = currNode->Next;
    }

    // 2. Putus semua edge yang keluar dari target
    while (target->firstEdge != nullptr) {
        disconnectNode(target, target->firstEdge->Node);
    }

    // 3. Lepaskan simpul target dari list induk G
    if (G.First == target) {
        G.First = target->Next;
    } else {
        adrNode prevNode = G.First;
        while (prevNode != nullptr && prevNode->Next != target) {
            prevNode = prevNode->Next;
        }
        if (prevNode != nullptr) {
            prevNode->Next = target->Next;
        }
    }

    // 4. Bebaskan memori simpul target
    delete target;
}

void printTopologicalSort(Graph G) {
    int totalNode = 0;
    for (adrNode P = G.First; P != nullptr; P = P->Next) {
        P->Visited = 0;
        totalNode++;
    }

    int printedCount = 0;
    bool firstPrinted = true;

    while (printedCount < totalNode) {
        adrNode chosen = nullptr;
        for (adrNode P = G.First; P != nullptr; P = P->Next) {
            if (P->Visited == 0 && P->Pred == 0) {
                chosen = P;
                break;
            }
        }

        if (chosen == nullptr) {
            break;
        }

        chosen->Visited = 1;
        if (!firstPrinted) {
            cout << " -> ";
        }
        cout << chosen->info;
        firstPrinted = false;
        printedCount++;

        for (adrEdge E = chosen->firstEdge; E != nullptr; E = E->Next) {
            E->Node->Pred--;
        }
    }
    cout << "\n";

    // Hitung ulang seluruh nilai Pred agar data graph tetap utuh
    for (adrNode P = G.First; P != nullptr; P = P->Next) {
        P->Pred = 0;
    }
    for (adrNode P = G.First; P != nullptr; P = P->Next) {
        for (adrEdge E = P->firstEdge; E != nullptr; E = E->Next) {
            E->Node->Pred++;
        }
    }
}