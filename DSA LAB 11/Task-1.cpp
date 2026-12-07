
#include <iostream>
#include <string>
using namespace std;

class HashTable {
    struct Node {
        int id;
        string name;
        Node* next;
    };

    Node* table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i] = NULL;
    }

    void insert(int id, string name) {
        int index = id % 10;
        Node* t = table[index];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Student already exists\n";
                return;
            }
            t = t->next;
        }

        Node* n = new Node;
        n->id = id;
        n->name = name;
        n->next = table[index];
        table[index] = n;
        cout << "Student inserted\n";
    }

    void search(int id) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Found: " << t->name << endl;
                return;
            }
            t = t->next;
        }
        cout << "Student not found\n";
    }

    void update(int id, string name) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                t->name = name;
                cout << "Student updated\n";
                return;
            }
            t = t->next;
        }
        cout << "Student not found\n";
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
                cout << "Student deleted\n";
                return;
            }
            p = t;
            t = t->next;
        }
        cout << "Student not found\n";
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            Node* t = table[i];
            int count = 0;

            cout << i << " -> ";

            while (t != NULL) {
                cout << t->id << "(" << t->name << ") -> ";
                count++;
                t = t->next;
            }

            cout << "NULL | Count: " << count << endl;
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

    int ids[] = {105, 115, 125, 135, 106, 116, 126};

    for (int i = 0; i < 7; i++)
        h.insert(ids[i], "Student");

    cout << "\nInitial Hash Table:\n";
    h.display();

    cout << "\nSearching:\n";
    h.search(115);
    h.display();

    cout << "\nInsertion:\n";
    h.insert(145, "New Student");
    h.display();

    cout << "\nUpdating:\n";
    h.update(125, "Updated Student");
    h.display();

    cout << "\nDeletion:\n";
    h.remove(135);
    h.display();

    return 0;
}

