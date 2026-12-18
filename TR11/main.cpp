#include <iostream>
#include <string>
#include "graph.h"
using namespace std;

void tampilkanGraph(Graph G) {
    for (adrNode P = G.First; P != nullptr; P = P->Next) {
        cout << P->info << " (Pred=" << P->Pred << "):";
        if (P->firstEdge == nullptr) {
            cout << " (kosong)";
        } else {
            for (adrEdge E = P->firstEdge; E != nullptr; E = E->Next) {
                cout << " " << E->Node->info;
                if (E->Next != nullptr) {
                    cout << ",";
                }
            }
        }
        cout << "\n";
    }
}

int main() {
    Graph G;
    createGraph(G);

    insertNode(G, "Isi Air");
    insertNode(G, "Rebus Air");
    insertNode(G, "Masak Mie");
    insertNode(G, "Buka Bungkus");
    insertNode(G, "Tuang Bumbu");
    insertNode(G, "Rebus Telur");
    insertNode(G, "Sajikan");

    adrNode isiAir = findNode(G, "Isi Air");
    adrNode rebusAir = findNode(G, "Rebus Air");
    adrNode masakMie = findNode(G, "Masak Mie");
    adrNode bukaBungkus = findNode(G, "Buka Bungkus");
    adrNode tuangBumbu = findNode(G, "Tuang Bumbu");
    adrNode rebusTelur = findNode(G, "Rebus Telur");
    adrNode sajikan = findNode(G, "Sajikan");

    connectNode(isiAir, rebusAir);
    connectNode(rebusAir, masakMie);
    connectNode(rebusAir, rebusTelur);
    connectNode(bukaBungkus, masakMie);
    connectNode(bukaBungkus, tuangBumbu);
    connectNode(masakMie, sajikan);
    connectNode(tuangBumbu, sajikan);
    connectNode(rebusTelur, sajikan);

    cout << "Data awal\n";
    tampilkanGraph(G);

    cout << "\nTopological Sort awal\n";
    printTopologicalSort(G);

    cout << "\nOperasi\n";
    disconnectNode(rebusAir, rebusTelur);
    cout << "Disconnect edge Rebus Air -> Rebus Telur\n";
    deleteNode(G, "Rebus Telur");
    cout << "Delete node Rebus Telur\n";

    cout << "\nData akhir\n";
    tampilkanGraph(G);

    cout << "\nTopological Sort akhir\n";
    printTopologicalSort(G);

    deleteNode(G, "Isi Air");
    deleteNode(G, "Rebus Air");
    deleteNode(G, "Masak Mie");
    deleteNode(G, "Buka Bungkus");
    deleteNode(G, "Tuang Bumbu");
    deleteNode(G, "Sajikan");

    return 0;
}