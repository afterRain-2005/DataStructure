#include <iostream>
#include "SequencedQueue.h"
using namespace std;

int main() {
    SequencedQueue<int> q(5);

    for (int i = 1; i <= 4; ++i) q.enqueue(i);

    q.dequeue();
    q.dequeue();

    q.enqueue(5);
    q.enqueue(6);

    while (!q.isEmpty()) {
        cout << q.getFront() << " ";
        q.dequeue();
    }

    return 0;
}
