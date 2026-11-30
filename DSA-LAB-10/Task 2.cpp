#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title, author;
};

class HashTable {
    Book table[10];
    bool occupied[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            occupied[i] = false;
    }

    void insert(Book b) {
        int index = b.id % 10;

        while (occupied[index])
            index = (index + 1) % 10;

        table[index] = b;
        occupied[index] = true;
    }

    void display() {
        cout << "Index\tID\tTitle\t\tAuthor\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (occupied[i])
                cout << table[i].id << "\t"
                     << table[i].title << "\t"
                     << table[i].author;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    Book b[] = {
        {301, "Data Structures", "Mark Allen"},
        {311, "C++ Programming", "Bjarne"},
        {321, "Database Systems", "Elmasri"},
        {305, "Computer Networks", "Tanenbaum"},
        {315, "Operating Systems", "Galvin"},
        {308, "Artificial Intelligence", "Russell"}
    };

    for (int i = 0; i < 6; i++)
        h.insert(b[i]);

    h.display();

    return 0;
}
