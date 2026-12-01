
#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int bookID;
    string bookTitle;
    string authorName;
    bool occupied;

    Book() {
        bookID = 0;
        bookTitle = "";
        authorName = "";
        occupied = false;
    }
};

class BookHashTable {
private:
    static const int TABLE_SIZE = 10;
    Book table[TABLE_SIZE];

public:
    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

    void insertBook(int id, string title, string author) {
        int index = hashFunction(id);
        int startIndex = index;

        while (table[index].occupied) {
            index = (index + 1) % TABLE_SIZE;

            if (index == startIndex) {
                cout << "Hash Table is Full!" << endl;
                return;
            }
        }

        table[index].bookID = id;
        table[index].bookTitle = title;
        table[index].authorName = author;
        table[index].occupied = true;
    }

    void displayTable() {
        cout << "\nFINAL LIBRARY BOOK HASH TABLE\n";
        cout << "Index\tBook ID\t\tBook Title\t\tAuthor Name\n";

        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << i << "\t";

            if (table[i].occupied) {
                cout << table[i].bookID << "\t\t"
                     << table[i].bookTitle << "\t\t"
                     << table[i].authorName;
            }
            else {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main() {
    BookHashTable library;

    library.insertBook(301, "Data Structures", "Mark Allen");
    library.insertBook(311, "C++ Programming", "Bjarne");
    library.insertBook(321, "Database Systems", "Elmasri");
    library.insertBook(305, "Computer Networks", "Tanenbaum");
    library.insertBook(315, "Operating Systems", "Galvin");
    library.insertBook(308, "Artificial Intelligence", "Russell");

    library.displayTable();

    return 0;
}

