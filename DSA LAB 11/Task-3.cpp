
#include <iostream>
#include <string>
using namespace std;

class HashTable {
    struct Node {
        int id;
        string name;
        double salary;
        Node* next;
    };

    Node* table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i] = NULL;
    }

    void insert(int id, string name, double salary) {
        int index = id % 10;
        Node* t = table[index];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Employee already exists\n";
                return;
            }
            t = t->next;
        }

        Node* n = new Node;
        n->id = id;
        n->name = name;
        n->salary = salary;
        n->next = table[index];
        table[index] = n;
        cout << "Employee inserted\n";
    }

    void search(int id) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Name: " << t->name
                     << " Salary: " << t->salary << endl;
                return;
            }
            t = t->next;
        }
        cout << "Employee not found\n";
    }

    void update(int id, string name, double salary) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                t->name = name;
                t->salary = salary;
                cout << "Employee updated\n";
                return;
            }
            t = t->next;
        }
        cout << "Employee not found\n";
    }

    void remove(int id) {
        int index = id % 10;
        Node *t = table[index], *p = NULL;

        while (t != NULL) {
            if (t->id == id) {
                if (p == NULL)
                    table[index] = t->next;
                else
                    p->next = t->next;

                delete t;
                cout << "Employee deleted\n";
                return;
            }
            p = t;
            t = t->next;
        }
        cout << "Employee not found\n";
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            Node* t = table[i];
            cout << i << " -> ";

            while (t != NULL) {
                cout << t->id << "(" << t->name
                     << ", " << t->salary << ") -> ";
                t = t->next;
            }
            cout << "NULL\n";
        }
    }

    ~HashTable() {
        for (int i = 0; i < 10; i++) {
            Node* t = table[i];
            while (t != NULL) {
                Node* temp = t;
                t = t->next;
                delete temp;
            }
        }
    }
};

int main() {
    HashTable h;

    int ids[] = {301, 311, 321, 302, 312, 322};

    for (int i = 0; i < 6; i++)
        h.insert(ids[i], "Employee", 50000);

    cout << "\nInitial Hash Table:\n";
    h.display();

    cout << "\nSearching:\n";
    h.search(311);
    h.display();

    cout << "\nInsertion:\n";
    h.insert(323, "New Employee", 60000);
    h.display();

    cout << "\nUpdating:\n";
    h.update(321, "Updated Employee", 70000);
    h.display();

    cout << "\nDeletion:\n";
    h.remove(302);
    h.display();

    return 0;
}

