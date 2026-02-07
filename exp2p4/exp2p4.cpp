#include <queue>
#include <stack>
#include <iostream>
using namespace std;

void display(const queue<int>& Q) {
    queue<int> temp = Q;
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;
}

int main() {
    queue<int> Q;
    stack<int> st;

    for (int i = 0; i < 10; i++) {
        Q.push(i);
    }

    while (!Q.empty()) {
        st.push(Q.front());
        Q.pop();
    }

    while (!st.empty()) {
        Q.push(st.top());
        st.pop();
    }

    cout << "Reversed Queue: ";
    display(Q);

    return 0;
}