
#include <iostream>
#include <string>
using namespace std;

class HashTable {
    struct Node {
        int id;
        string info;
        Node* next;
    };

    Node* table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i] = NULL;
    }

    void insert(int id, string info) {
        int index = id % 10;
        Node* t = table[index];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Book already exists\n";
                return;
            }
            t = t->next;
        }

        Node* n = new Node;
        n->id = id;
        n->info = info;
        n->next = table[index];
        table[index] = n;
        cout << "Book inserted\n";
    }

    void search(int id) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                cout << "Book Found: " << t->info << endl;
                return;
            }
            t = t->next;
        }
        cout << "Book not found\n";
    }

    void update(int id, string info) {
        Node* t = table[id % 10];

        while (t != NULL) {
            if (t->id == id) {
                t->info = info;
                cout << "Book updated\n";
                return;
            }
            t = t->next;
        }
        cout << "Book not found\n";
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
                cout << "Book deleted\n";
                return;
            }
            p = t;
            t = t->next;
        }
        cout << "Book not found\n";
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            Node* t = table[i];
            cout << i << " -> ";

            while (t != NULL) {
                cout << t->id << "(" << t->info << ") -> ";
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

    int ids[] = {201, 211, 221, 202, 212, 222, 203};

    for (int i = 0; i < 7; i++)
        h.insert(ids[i], "Book");

    cout << "\nInitial Hash Table:\n";
    h.display();

    cout << "\nSearching:\n";
    h.search(211);
    h.display();

    cout << "\nInsertion:\n";
    h.insert(213, "New Book");
    h.display();

    cout << "\nUpdating:\n";
    h.update(221, "Updated Title and Author");
    h.display();

    cout << "\nDeletion:\n";
    h.remove(202);
    h.display();

    return 0;
}

