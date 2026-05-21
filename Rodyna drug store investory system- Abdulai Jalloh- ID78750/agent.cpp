#include <iostream>
#include <fstream>
#include "agent.h"

using namespace std;

void Agent::addAgent() {

    ofstream file("agents.txt", ios::app);

    int id;
    string name, company;

    cout << "\nEnter Agent ID: ";
    cin >> id;

    cout << "Enter Agent Name: ";
    cin >> name;

    cout << "Enter Company Name: ";
    cin >> company;

    file << id << " "
         << name << " "
         << company << endl;

    file.close();

    cout << "Agent Added Successfully!\n";
}

void Agent::viewAgents() {

    ifstream file("agents.txt");

    int id;
    string name, company;

    cout << "\n====== AGENTS ======\n";

    while(file >> id >> name >> company) {

        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Company: " << company << endl;
        cout << "-------------------\n";
    }

    file.close();
}
