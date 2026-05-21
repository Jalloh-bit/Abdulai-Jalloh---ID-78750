#include <iostream>
#include <fstream>
#include "sales.h"

using namespace std;

void Sales::sellMedicine() {

    ofstream file("sales.txt", ios::app);

    string medicineName;
    int quantity;
    float price, total;

    cout << "\nEnter Medicine Name: ";
    cin >> medicineName;

    cout << "Enter Quantity: ";
    cin >> quantity;

    cout << "Enter Price: ";
    cin >> price;

    total = quantity * price;

    file << medicineName << " "
         << quantity << " "
         << price << " "
         << total << endl;

    file.close();

    cout << "\n===== BILL =====\n";
    cout << "Medicine: " << medicineName << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Price: " << price << endl;
    cout << "Total: " << total << endl;

    cout << "\nSale Recorded Successfully!\n";
}
