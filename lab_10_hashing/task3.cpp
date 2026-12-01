
#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int registrationID;
    string studentName;
    string courseCode;
    bool occupied;

    Registration() {
        registrationID = 0;
        studentName = "";
        courseCode = "";
        occupied = false;
    }
};

class RegistrationHashTable {
private:
    static const int TABLE_SIZE = 10;
    Registration table[TABLE_SIZE];

public:
    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

    void insertRegistration(int id, string name, string course) {
        int index = hashFunction(id);
        int startIndex = index;

        while (table[index].occupied) {
            index = (index + 1) % TABLE_SIZE;

            if (index == startIndex) {
                cout << "Hash Table is Full!" << endl;
                return;
            }
        }

        table[index].registrationID = id;
        table[index].studentName = name;
        table[index].courseCode = course;
        table[index].occupied = true;
    }

    void displayTable() {
        cout << "\nFINAL UNIVERSITY REGISTRATION HASH TABLE\n";
        cout << "Index\tRegistration ID\tStudent Name\tCourse Code\n";

        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << i << "\t";

            if (table[i].occupied) {
                cout << table[i].registrationID << "\t\t"
                     << table[i].studentName << "\t\t"
                     << table[i].courseCode;
            }
            else {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main() {
    RegistrationHashTable university;

    university.insertRegistration(401, "Usman", "CS101");
    university.insertRegistration(411, "Fatima", "AI201");
    university.insertRegistration(421, "Hamza", "SE301");
    university.insertRegistration(406, "Zain", "CS102");
    university.insertRegistration(416, "Maryam", "AI202");
    university.insertRegistration(426, "Hassan", "SE302");
    university.insertRegistration(408, "Ayesha", "CS103");

    university.displayTable();

    return 0;
}

