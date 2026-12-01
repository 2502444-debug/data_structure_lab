
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int patientID;
    string patientName;
    string disease;
    bool occupied;

    Patient() {
        patientID = 0;
        patientName = "";
        disease = "";
        occupied = false;
    }
};

class PatientHashTable {
private:
    static const int TABLE_SIZE = 10;
    Patient table[TABLE_SIZE];

public:
    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

    void insertPatient(int id, string name, string disease) {
        int index = hashFunction(id);
        int startIndex = index;

        while (table[index].occupied) {
            index = (index + 1) % TABLE_SIZE;

            if (index == startIndex) {
                cout << "Hash Table is Full!" << endl;
                return;
            }
        }

        table[index].patientID = id;
        table[index].patientName = name;
        table[index].disease = disease;
        table[index].occupied = true;
    }

    void displayTable() {
        cout << "\nFINAL HOSPITAL PATIENT HASH TABLE\n";
        cout << "Index\tPatient ID\tPatient Name\tDisease\n";

        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << i << "\t";

            if (table[i].occupied) {
                cout << table[i].patientID << "\t\t"
                     << table[i].patientName << "\t\t"
                     << table[i].disease;
            }
            else {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main() {
    PatientHashTable hospital;

    hospital.insertPatient(201, "Ahmed", "Fever");
    hospital.insertPatient(211, "Sara", "Flu");
    hospital.insertPatient(221, "Ali", "Diabetes");
    hospital.insertPatient(205, "Hassan", "Allergy");
    hospital.insertPatient(215, "Ayesha", "Asthma");
    hospital.insertPatient(208, "Bilal", "Fever");

    hospital.displayTable();

    return 0;
}

