
#include <iostream>
#include <string>
using namespace std;

class HashTable {
    struct Node {
        int id;
        string name;
        int age;
        string doctor;
        Node* next;
    };

    Node* table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i] = NULL;
    }

    void insert(int id, string name, int age, string doctor) {
        int index = id % 10;
        Node* t = table[index];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Patient already exists\n";
                return;
            }
            t = t->next;
        }

        Node* n = new Node;
        n->id = id;
        n->name = name;
        n->age = age;
        n->doctor = doctor;
        n->next = table[index];
        table[index] = n;
        cout << "Patient inserted\n";
    }

    void search(int id) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Name: " << t->name
                     << " Age: " << t->age
                     << " Doctor: " << t->doctor << endl;
                return;
            }
            t = t->next;
        }
        cout << "Patient not found\n";
    }

    void update(int id, string name, int age, string doctor) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                t->name = name;
                t->age = age;
                t->doctor = doctor;
                cout << "Patient updated\n";
                return;
            }
            t = t->next;
        }
        cout << "Patient not found\n";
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
                cout << "Patient deleted\n";
                return;
            }
            p = t;
            t = t->next;
        }
        cout << "Patient not found\n";
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            Node* t = table[i];
            cout << i << " -> ";

            while (t != NULL) {
                cout << t->id << "(" << t->name
                     << ", Age: " << t->age
                     << ", Doctor: " << t->doctor << ") -> ";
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

    int ids[] = {401, 411, 421, 402, 412, 422, 403};

    for (int i = 0; i < 7; i++)
        h.insert(ids[i], "Patient", 25, "Doctor");

    cout << "\nInitial Hash Table:\n";
    h.display();

    cout << "\nSearching:\n";
    h.search(411);
    h.display();

    cout << "\nInsertion:\n";
    h.insert(413, "New Patient", 30, "Dr Ahmed");
    h.display();

    cout << "\nUpdating:\n";
    h.update(421, "Updated Patient", 35, "Dr Ali");
    h.display();

    cout << "\nDeletion:\n";
    h.remove(402);
    h.display();

    return 0;
}

