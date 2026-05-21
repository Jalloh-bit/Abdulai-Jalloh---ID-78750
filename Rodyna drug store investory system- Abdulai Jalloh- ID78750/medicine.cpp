#include <iostream>
#include <fstream>
#include "medicine.h"

using namespace std;

void Medicine::addMedicine() {

    ofstream file("medicines.txt", ios::app);

    int id, quantity;
    string name;
    float price;

    cout << "\nEnter Medicine ID: ";
    cin >> id;

    cout << "Enter Medicine Name: ";
    cin >> name;

    cout << "Enter Quantity: ";
    cin >> quantity;

    cout << "Enter Price: ";
    cin >> price;

    file << id << " "
         << name << " "
         << quantity << " "
         << price << endl;

    file.close();

    cout << "Medicine Added Successfully!\n";
}

void Medicine::viewMedicines() {

    ifstream file("medicines.txt");

    int id, quantity;
    string name;
    float price;

    cout << "\n====== MEDICINES ======\n";

    while(file >> id >> name >> quantity >> price) {

        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Price: " << price << endl;
        cout << "----------------------\n";
    }

    file.close();
}
