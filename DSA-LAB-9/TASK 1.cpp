
#include <iostream>
#include <queue>
using namespace std;

struct Student {
    string name;
    int roll;
    int marks;
    Student *left, *right;

    Student(string n, int r, int m) {
        name = n;
        roll = r;
        marks = m;
        left = right = NULL;
    }
};

Student* heap[20];
int size = 0;

// Heapify Up
void heapifyUp(int i) {
    while (i > 0) {
        int parent = (i - 1) / 2;

        if (heap[i]->marks > heap[parent]->marks) {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
            break;
    }
}

// Insert Student
void insert(string name, int roll, int marks) {
    Student* s = new Student(name, roll, marks);

    heap[size] = s;
    heapifyUp(size);
    size++;
}

// Heapify Down
void heapifyDown(int i) {
    while (true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && heap[left]->marks > heap[largest]->marks)
            largest = left;

        if (right < size && heap[right]->marks > heap[largest]->marks)
            largest = right;

        if (largest != i) {
            swap(heap[i], heap[largest]);
            i = largest;
        }
        else
            break;
    }
}

// Display Level Order
void display() {
    for (int i = 0; i < size; i++) {
        cout << heap[i]->name << "  Roll: "
             << heap[i]->roll << "  Marks: "
             << heap[i]->marks << endl;
    }
}

// Delete Highest Marks Student
void deleteHighest() {
    if (size == 0) {
        cout << "Heap is empty!";
        return;
    }

    cout << "\nDeleted Student: " << heap[0]->name
         << " Marks: " << heap[0]->marks << endl;

    delete heap[0];

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
        heapifyDown(0);
}

int main() {
    insert("Ali", 101, 85);
    insert("Ahmed", 102, 95);
    insert("Sara", 103, 78);
    insert("Ayesha", 104, 90);
    insert("Usman", 105, 88);
    insert("Hina", 106, 98);

    cout << "Original Max Heap:\n";
    display();

    deleteHighest();

    cout << "\nUpdated Max Heap:\n";
    display();

    return 0;
}

