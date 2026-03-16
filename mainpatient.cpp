#include <iostream>
#include <limits>
#include "patienthashtable.h"

using namespace std;

int main() {
    PatientHashTable table;
    int choice;

    do {
        cout << "\n===== Patient Hash Table Menu =====\n";
        cout << "1. Add Patient Record\n";
        cout << "2. Find Patient Record\n";
        cout << "3. Delete Patient Record\n";
        cout << "4. View All Patient Records\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter a number: ";
            cin >> choice;
        }

        switch (choice) {
            case 1: {
                string name;
                int id, age;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter patient name: ";
                getline(cin, name);

                cout << "Enter patient ID: ";
                cin >> id;

                cout << "Enter patient age: ";
                cin >> age;

                Patient newPatient(name, id, age);
                table.insertPatient(newPatient);
                break;
            }

            case 2: {
                int id;
                cout << "Enter patient ID to search: ";
                cin >> id;
                table.findPatient(id);
                break;
            }

            case 3: {
                int id;
                cout << "Enter patient ID to delete: ";
                cin >> id;
                table.deletePatient(id);
                break;
            }

            case 4:
                table.displayAllPatients();
                break;

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}