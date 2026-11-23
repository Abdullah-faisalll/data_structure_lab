
#include <iostream>
using namespace std;

struct Medicine {
    string name;
    int id;
    int expiry;
    Medicine *left, *right;

    Medicine(string n, int i, int e) {
        name = n;
        id = i;
        expiry = e;
        left = right = NULL;
    }
};

Medicine* heap[20];
int size = 0;

void heapifyUp(int i) {
    while (i > 0) {
        int parent = (i - 1) / 2;

        if (heap[i]->expiry < heap[parent]->expiry) {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
            break;
    }
}

void insert(string name, int id, int expiry) {
    heap[size] = new Medicine(name, id, expiry);
    heapifyUp(size);
    size++;
}

void heapifyDown(int i) {
    while (true) {
        int smallest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && heap[left]->expiry < heap[smallest]->expiry)
            smallest = left;

        if (right < size && heap[right]->expiry < heap[smallest]->expiry)
            smallest = right;

        if (smallest != i) {
            swap(heap[i], heap[smallest]);
            i = smallest;
        }
        else
            break;
    }
}

void display() {
    for (int i = 0; i < size; i++) {
        cout << "Name: " << heap[i]->name
             << "  ID: " << heap[i]->id
             << "  Expiry: " << heap[i]->expiry << endl;
    }
}


void deleteNearest() {
    if (size == 0) {
        cout << "Heap is empty!";
        return;
    }

    cout << "\nMedicine with nearest expiry:\n";
    cout << "Name: " << heap[0]->name
         << "  ID: " << heap[0]->id
         << "  Expiry: " << heap[0]->expiry << endl;

    delete heap[0];

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
        heapifyDown(0);
}

int main() {
    insert("Panadol", 101, 20261215);
    insert("Brufen", 102, 20251125);
    insert("Augmentin", 103, 20270310);
    insert("Calpol", 104, 20251205);
    insert("Disprin", 105, 20261120);
    insert("Flagyl", 106, 20260115);

    cout << "Original Min Heap:\n";
    display();

    deleteNearest();

    cout << "\nUpdated Min Heap:\n";
    display();

    return 0;
}


