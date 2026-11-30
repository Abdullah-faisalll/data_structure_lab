#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int id;
    string student, course;
};

class HashTable {
    Registration table[10];
    bool occupied[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            occupied[i] = false;
    }

    void insert(Registration r) {
        int index = r.id % 10;

        while (occupied[index])
            index = (index + 1) % 10;

        table[index] = r;
        occupied[index] = true;
    }

    void display() {
        cout << "Index\tID\tStudent\tCourse\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (occupied[i])
                cout << table[i].id << "\t"
                     << table[i].student << "\t"
                     << table[i].course;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    Registration r[] = {
        {401, "Usman", "CS101"},
        {411, "Fatima", "AI201"},
        {421, "Hamza", "SE301"},
        {406, "Zain", "CS102"},
        {416, "Maryam", "AI202"},
        {426, "Hassan", "SE302"},
        {408, "Ayesha", "CS103"}
    };

    for (int i = 0; i < 7; i++)
        h.insert(r[i]);

    h.display();

    return 0;
}
