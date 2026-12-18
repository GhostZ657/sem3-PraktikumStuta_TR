#include <iostream>
#include "queue.h"
using namespace std;
void layani(Queue &Q)
{
infotype x = dequeue(Q);
cout << "Dilayani: " << x << endl;
printInfo(Q);
}
int main()
{
Queue Q;
createQueue(Q);
cout << " H - T | Queue info" << endl;
printInfo(Q);
enqueue(Q, 101); printInfo(Q);
enqueue(Q, 102); printInfo(Q);
enqueue(Q, 103); printInfo(Q);
layani(Q);
enqueue(Q, 104); printInfo(Q);
enqueue(Q, 105); printInfo(Q);
enqueue(Q, 106); printInfo(Q);
cout << "Jumlah antrian: " << jumlahAntrian(Q) << endl;
layani(Q);
layani(Q);
layani(Q);
layani(Q);
layani(Q);
enqueue(Q, 107); printInfo(Q);
cout << "Jumlah antrian: " << jumlahAntrian(Q) << endl;
return 0;
}
