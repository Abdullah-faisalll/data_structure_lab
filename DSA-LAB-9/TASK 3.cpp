
#include <iostream>
using namespace std;

struct Order {
    int orderID;
    string name;
    int amount;
    Order *left, *right;

    Order(int id, string n, int a) {
        orderID = id;
        name = n;
        amount = a;
        left = right = NULL;
    }
};

Order* heap[20];
int size = 0;
int sorted[20];

// Heapify Up
void heapifyUp(int i) {
    while (i > 0) {
        int parent = (i - 1) / 2;

        if (heap[i]->amount > heap[parent]->amount) {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
            break;
    }
}

// Insert Order
void insert(int id, string name, int amount) {
    heap[size] = new Order(id, name, amount);
    heapifyUp(size);
    size++;
}

// Heapify Down
void heapifyDown(int i) {
    while (true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && heap[left]->amount > heap[largest]->amount)
            largest = left;

        if (right < size && heap[right]->amount > heap[largest]->amount)
            largest = right;

        if (largest != i) {
            swap(heap[i], heap[largest]);
            i = largest;
        }
        else
            break;
    }
}

// Heap Sort using Root Deletion
void heapSort() {
    int count = size;

    for (int i = 0; i < count; i++) {
        sorted[i] = heap[0]->amount;

        delete heap[0];

        heap[0] = heap[size - 1];
        size--;

        if (size > 0)
            heapifyDown(0);
    }

    size = 0;
}

// Display Sorted Amounts
void displaySorted(int count) {
    cout << "\nOrder Amounts in Ascending Order:\n";

    for (int i = count - 1; i >= 0; i--) {
        cout << sorted[i] << " ";
    }
}

int main() {
    insert(101, "Ali", 5000);
    insert(102, "Ahmed", 2500);
    insert(103, "Sara", 8000);
    insert(104, "Ayesha", 1500);
    insert(105, "Usman", 6000);
    insert(106, "Hina", 3500);

    cout << "Orders inserted into Max Heap.\n";

    int count = size;

    heapSort();

    displaySorted(count);

    return 0;
}

