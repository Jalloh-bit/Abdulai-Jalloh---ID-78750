#include <iostream>
#include "medicine.h"
#include "customer.h"
#include "agent.h"
#include "sales.h"

using namespace std;

int main() {

    Medicine medicine;
    Customer customer;
    Agent agent;
    Sales sales;

    int choice;

    do {
        cout << "\n==============================\n";
        cout << " RODYNA DRUG STORE SYSTEM\n";
        cout << "==============================\n";

        cout << "1. Add Medicine\n";
        cout << "2. View Medicines\n";
        cout << "3. Add Customer\n";
        cout << "4. View Customers\n";
        cout << "5. Add Agent\n";
        cout << "6. View Agents\n";
        cout << "7. Sell Medicine\n";
        cout << "8. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                medicine.addMedicine();
                break;

            case 2:
                medicine.viewMedicines();
                break;

            case 3:
                customer.addCustomer();
                break;

            case 4:
                customer.viewCustomers();
                break;

            case 5:
                agent.addAgent();
                break;

            case 6:
                agent.viewAgents();
                break;

            case 7:
                sales.sellMedicine();
                break;

            case 8:
                cout << "Exiting System...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 8);

    return 0;
}
