
#include <iostream>
using namespace std;

struct Patient {
    string name;
    int id;
    int priority;
    Patient *left, *right;

    Patient(string n, int i, int p) {
        name = n;
        id = i;
        priority = p;
        left = right = NULL;
    }
};

Patient* heap[20];
int size = 0;

// Heapify Up
void heapifyUp(int i) {
    while (i > 0) {
        int parent = (i - 1) / 2;

        if (heap[i]->priority > heap[parent]->priority) {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
            break;
    }
}

// Insert Patient
void insert(string name, int id, int priority) {
    heap[size] = new Patient(name, id, priority);
    heapifyUp(size);
    size++;
}

// Heapify Down
void heapifyDown(int i) {
    while (true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && heap[left]->priority > heap[largest]->priority)
            largest = left;

        if (right < size && heap[right]->priority > heap[largest]->priority)
            largest = right;

        if (largest != i) {
            swap(heap[i], heap[largest]);
            i = largest;
        }
        else
            break;
    }
}

// Level Order Display
void display() {
    for (int i = 0; i < size; i++) {
        cout << "Name: " << heap[i]->name
             << "  ID: " << heap[i]->id
             << "  Priority: " << heap[i]->priority << endl;
    }
}

// Treat Highest Priority Patient
void treatPatient() {
    if (size == 0) {
        cout << "No patients available!";
        return;
    }

    cout << "\nTreated Patient: " << heap[0]->name
         << "  Priority: " << heap[0]->priority << endl;

    delete heap[0];

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
        heapifyDown(0);
}

int main() {
    insert("Ali", 101, 4);
    insert("Ahmed", 102, 9);
    insert("Sara", 103, 6);
    insert("Ayesha", 104, 8);
    insert("Usman", 105, 5);
    insert("Hina", 106, 10);

    cout << "All Patients (Level Order):\n";
    display();

    cout << "\nHighest Priority Patient:\n";
    if (size > 0) {
        cout << heap[0]->name
             << "  ID: " << heap[0]->id
             << "  Priority: " << heap[0]->priority << endl;
    }

    treatPatient();

    cout << "\nNext Patient for Treatment:\n";
    if (size > 0) {
        cout << heap[0]->name
             << "  ID: " << heap[0]->id
             << "  Priority: " << heap[0]->priority << endl;
    }

    cout << "\nUpdated Heap:\n";
    display();

    return 0;
}

