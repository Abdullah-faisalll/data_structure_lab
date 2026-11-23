#include <iostream>
using namespace std;

class TwoStacks {
    int arr[10];
    int size;
    int top1, top2;
public:
    TwoStacks() {
        size = 10;
        top1 = -1;
        top2 = size;
    }

    bool isFull() { return top1 + 1 == top2; }

    void pushAvailable(int bookID) {
        if (isFull()) { cout << "Stack Overflow! No space.\n"; return; }
        arr[++top1] = bookID;
    }

    void pushReturned(int bookID) {
        if (isFull()) { cout << "Stack Overflow! No space.\n"; return; }
        arr[--top2] = bookID;
    }

    void popAvailable() {
        if (top1 == -1) cout << "Available Books Stack Empty!\n";
        else top1--;
    }

    void popReturned() {
        if (top2 == size) cout << "Returned Books Stack Empty!\n";
        else top2++;
    }

    int topAvailable() { return (top1 == -1) ? -1 : arr[top1]; }
    int topReturned() { return (top2 == size) ? -1 : arr[top2]; }

    void display() {
        cout << "Available Books (Stack 1): ";
        for (int i = 0; i <= top1; i++) cout << arr[i] << " ";
        cout << "\nReturned Books  (Stack 2): ";
        for (int i = size - 1; i >= top2; i--) cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    TwoStacks lib;
    lib.pushAvailable(101);
    lib.pushAvailable(102);
    lib.pushAvailable(103);

    lib.pushReturned(201);
    lib.pushReturned(202);
    lib.pushReturned(203);

    lib.display();
    cout << "Top Available Book: " << lib.topAvailable() << endl;
    cout << "Top Returned Book: " << lib.topReturned() << endl;

    lib.popAvailable();
    lib.popReturned();
    cout << "\nAfter popping one from each:\n";
    lib.display();
    return 0;
}
