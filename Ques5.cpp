#include <iostream>
#include <queue>
using namespace std;

class StackTwoQueues {
    queue<int> q1, q2;
public:
    void push(int x) {
        q2.push(x);
        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }
        swap(q1, q2);
    }
    int pop() {
        if (q1.empty()) return -1;
        int x = q1.front();
        q1.pop();
        return x;
    }
};

class StackOneQueue {
    queue<int> q;
public:
    void push(int x) {
        q.push(x);
        for (int i = 0; i < (int)q.size() - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }
    int pop() {
        if (q.empty()) return -1;
        int x = q.front();
        q.pop();
        return x;
    }
};

int main() {
    StackTwoQueues s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    cout << s1.pop() << " " << s1.pop() << " " << s1.pop() << endl;
    StackOneQueue s2;
    s2.push(4);
    s2.push(5);
    s2.push(6);
    cout << s2.pop() << " " << s2.pop() << " " << s2.pop() << endl;
    return 0;
}
