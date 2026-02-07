#include <iostream>
#include <stack>
#include "../dsa/SequencedQueue.h"
using namespace std;

int main() {
    SequencedQueue<int> q(10);
    stack<int> s;

    for (int i = 1; i <= 5; ++i) q.enqueue(i);

    while (!q.isEmpty()) {
        s.push(q.getFront());
        q.dequeue();
    }

    while (!s.empty()) {
        q.enqueue(s.top());
        s.pop();
    }

    while (!q.isEmpty()) {
        cout << q.getFront() << " ";
        q.dequeue();
    }

    return 0;
}

