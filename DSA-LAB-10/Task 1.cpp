#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name, disease;
};

class HashTable {
    Patient table[10];
    bool occupied[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            occupied[i] = false;
    }

    void insert(Patient p) {
        int index = p.id % 10;

        while (occupied[index])
            index = (index + 1) % 10;

        table[index] = p;
        occupied[index] = true;
    }

    void display() {
        cout << "Index\tID\tName\tDisease\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (occupied[i])
                cout << table[i].id << "\t"
                     << table[i].name << "\t"
                     << table[i].disease;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    Patient p[] = {
        {201, "Ahmed", "Fever"},
        {211, "Sara", "Flu"},
        {221, "Ali", "Diabetes"},
        {205, "Hassan", "Allergy"},
        {215, "Ayesha", "Asthma"},
        {208, "Bilal", "Fever"}
    };

    for (int i = 0; i < 6; i++)
        h.insert(p[i]);

    h.display();

    return 0;
}
