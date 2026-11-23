#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val, Node* nxt) {
        data = val;
        next = nxt;
    }
};

class LinkedStack {
    Node* topNode;
public:
    LinkedStack() { topNode = NULL; }
    bool isEmpty() { return topNode == NULL; }
    void push(int val) {
        topNode = new Node(val, topNode);
    }
    void pop() {
        if (!isEmpty()) {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }
    int top() { return topNode->data; }
};

int main() {
    int temps[] = {30, 35, 28, 40, 32};
    int n = 5;
    int nge[5];
    LinkedStack s;

    for (int i = n - 1; i >= 0; i--) {
        while (!s.isEmpty() && s.top() <= temps[i]) {
            s.pop();
        }
        nge[i] = s.isEmpty() ? -1 : s.top();
        s.push(temps[i]);
    }

    cout << "Temp  -> Next Greater\n";
    for (int i = 0; i < n; i++) {
        cout << temps[i] << "    -> " << nge[i] << endl;
    }
    return 0;
}
