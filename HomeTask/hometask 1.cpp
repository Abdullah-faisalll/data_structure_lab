#include <iostream>
#include <string>
using namespace std;

class Stack {
    char arr[100];
    int topIdx;
public:
    Stack() { topIdx = -1; }
    bool isEmpty() { return topIdx == -1; }
    void push(char c) { arr[++topIdx] = c; }
    void pop() { if (!isEmpty()) topIdx--; }
    char top() { return isEmpty() ? '\0' : arr[topIdx]; }
};

bool isBalanced(string expr) {
    Stack s;
    for (int i = 0; i < expr.length(); i++) {
        char ch = expr[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (s.isEmpty()) return false;
            char open = s.top();
            if ((ch == ')' && open == '(') ||
                (ch == '}' && open == '{') ||
                (ch == ']' && open == '[')) {
                s.pop();
            } else {
                return false;
            }
        }
    }
    return s.isEmpty();
}

int main() {
    string expr = "{[()]}";
    cout << "Expression: " << expr << endl;
    if (isBalanced(expr))
        cout << "Balanced" << endl;
    else
        cout << "Not Balanced" << endl;
    return 0;
}
