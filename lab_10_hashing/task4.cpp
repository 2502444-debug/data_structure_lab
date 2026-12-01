
#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int orderID;
    string customerName;
    string productName;
    bool occupied;

    Order() {
        orderID = 0;
        customerName = "";
        productName = "";
        occupied = false;
    }
};

class OrderHashTable {
private:
    static const int TABLE_SIZE = 10;
    Order table[TABLE_SIZE];

public:
    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

    void insertOrder(int id, string customer, string product) {
        int index = hashFunction(id);
        int startIndex = index;

        while (table[index].occupied) {
            index = (index + 1) % TABLE_SIZE;

            if (index == startIndex) {
                cout << "Hash Table is Full!" << endl;
                return;
            }
        }

        table[index].orderID = id;
        table[index].customerName = customer;
        table[index].productName = product;
        table[index].occupied = true;
    }

    void displayTable() {
        cout << "\nFINAL ONLINE SHOPPING ORDER HASH TABLE\n";
        cout << "Index\tOrder ID\tCustomer Name\tProduct Name\n";

        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << i << "\t";

            if (table[i].occupied) {
                cout << table[i].orderID << "\t\t"
                     << table[i].customerName << "\t\t"
                     << table[i].productName;
            }
            else {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main() {
    OrderHashTable shopping;

    shopping.insertOrder(501, "Ali", "Laptop");
    shopping.insertOrder(511, "Ahmed", "Mobile");
    shopping.insertOrder(521, "Sara", "Headphones");
    shopping.insertOrder(506, "Bilal", "Keyboard");
    shopping.insertOrder(516, "Ayesha", "Mouse");
    shopping.insertOrder(526, "Hassan", "Monitor");
    shopping.insertOrder(508, "Fatima", "Printer");
    shopping.insertOrder(518, "Usman", "Tablet");

    shopping.displayTable();

    return 0;
}

