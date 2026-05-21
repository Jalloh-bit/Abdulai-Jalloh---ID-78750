#include <iostream>
#include <fstream>
#include "customer.h"

using namespace std;

void Customer::addCustomer() {

    ofstream file("customers.txt", ios::app);

    int id;
    string name, phone;

    cout << "\nEnter Customer ID: ";
    cin >> id;

    cout << "Enter Customer Name: ";
    cin >> name;

    cout << "Enter Phone Number: ";
    cin >> phone;

    file << id << " "
         << name << " "
         << phone << endl;

    file.close();

    cout << "Customer Added Successfully!\n";
}

void Customer::viewCustomers() {

    ifstream file("customers.txt");

    int id;
    string name, phone;

    cout << "\n====== CUSTOMERS ======\n";

    while(file >> id >> name >> phone) {

        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Phone: " << phone << endl;
        cout << "----------------------\n";
    }

    file.close();
}
