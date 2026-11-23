#include <iostream>
#include <sstream>
#include <string>
using namespace std;

class Stack {
    int arr[100];
    int topIdx;
public:
    Stack() { topIdx = -1; }
    void push(int val) { arr[++topIdx] = val; }
    int pop() { return arr[topIdx--]; }
};

int evaluatePostfix(string expr) {
    Stack s;
    stringstream ss(expr);
    string token;

    while (ss >> token) {
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            int val2 = s.pop();
            int val1 = s.pop();
            if (token == "+") s.push(val1 + val2);
            else if (token == "-") s.push(val1 - val2);
            else if (token == "*") s.push(val1 * val2);
            else if (token == "/") s.push(val1 / val2);
        } else {
            int num;
            stringstream(token) >> num;
            s.push(num);
        }
    }
    return s.pop();
}

int main() {
    string expr = "5 6 2 + 12 4 / -";
    cout << "Postfix Expression: " << expr << endl;
    cout << "Result: " << evaluatePostfix(expr) << endl;
    return 0;
}
