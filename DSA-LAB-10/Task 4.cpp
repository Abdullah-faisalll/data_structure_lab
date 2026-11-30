#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int id;
    string customer, product;
};

class HashTable {
    Order table[10];
    bool occupied[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            occupied[i] = false;
    }

    void insert(Order o) {
        int index = o.id % 10;

        while (occupied[index])
            index = (index + 1) % 10;

        table[index] = o;
        occupied[index] = true;
    }

    void display() {
        cout << "Index\tID\tCustomer\tProduct\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (occupied[i])
                cout << table[i].id << "\t"
                     << table[i].customer << "\t"
                     << table[i].product;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    Order o[] = {
        {501, "Ali", "Laptop"},
        {511, "Ahmed", "Mobile"},
        {521, "Sara", "Headphones"},
        {506, "Bilal", "Keyboard"},
        {516, "Ayesha", "Mouse"},
        {526, "Hassan", "Monitor"},
        {508, "Fatima", "Printer"},
        {518, "Usman", "Tablet"}
    };

    for (int i = 0; i < 8; i++)
        h.insert(o[i]);

    h.display();

    return 0;
}
