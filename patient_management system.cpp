#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Patient {
    int Registration;
    string name;
    int age;
    string gender;
    int mobile ;
    string department;
    string address;
};

int main() {
    vector<Patient> patients;
    int choice;

    while (true) {
        cout << "\n--- Patient Record System ---\n";
        cout << "1. Add Patient\n";
        cout << "2. Search Patient\n";
        cout << "3. Show Patients\n";
        cout << "4. Delete Patient\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // ================= ADD PATIENT =================
        if (choice == 1) {
            Patient p;
            int Registration ;

            while (true) {
                cout << "Enter Registration Number (positive & unique): ";
                cin >> Registration ;

                if (Registration  <= 0) {
                    cout << "Invalid! Registration Number must be positive.\n";
                    continue;
                }

                bool duplicate = false;
                for (int i = 0; i < patients.size(); i++) {
                    if (patients[i].Registration == Registration ) {
                        duplicate = true;
                        break;
                    }
                }

                if (duplicate) {
                    cout << "Registration Number already exists. Try again.\n";
                } else {
                    p.Registration  =Registration ;
                    break;
                }
            }

            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, p.name);

            cout << "Enter Age: ";
            cin >> p.age;

            cout << "Enter Gender: ";
            cin>> p.gender;

            cout<< "Mobile Number:" ;
            cin>>p.mobile ;

            cout << "Enter Address: ";
            cin.ignore();
            getline(cin, p.address);

            cout << "Enter Department: ";
            cin.ignore();
            getline(cin, p.department);

            patients.push_back(p);
            cout << "Patient added successfully!\n";
        }

        // ================= SEARCH PATIENT =================
        else if (choice == 2) {
            if (patients.empty()) {
                cout << "No patients available.\n";
            } else {
                int searchRegistration ;
                cout << "Enter Registration Number to search: ";
                cin >> searchRegistration ;

                bool found = false;
                for (int i = 0; i < patients.size(); i++) {
                    if (patients[i].Registration  == searchRegistration ) {
                        cout << "\n--- Patients Details ---\n";
                        cout << " Registration Number: " << patients[i].Registration  << endl;
                        cout << "Name: " << patients[i].name << endl;
                        cout << "Age: " << patients[i].age << endl;
                        cout << "Gender: " << patients[i].gender << endl;
                         cout << "Address: " << patients[i].address<< endl;
                          cout << "Mobile Number: " << patients[i].mobile  << endl;
                           cout << "Department: " << patients[i].department << endl;
                        cout << "----------------------\n";
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << "Patient not found.\n";
                }
            }
        }

        // ================= SHOW PATIENTS =================
        else if (choice == 3) {
            if (patients.empty()) {
                cout << "No patients available.\n";
            } else {
                cout << "\n--- Patient List ---\n";
                for (int i = 0; i < patients.size(); i++) {
                     cout << " Registration Number: " << patients[i].Registration  << endl;
                        cout << "Name: " << patients[i].name << endl;
                        cout << "Age: " << patients[i].age << endl;
                        cout << "Gender: " << patients[i].gender << endl;
                         cout << "Address: " << patients[i].address<< endl;
                          cout << "Mobile Number: " << patients[i].mobile  << endl;
                           cout << "Department: " << patients[i].department << endl;
                    cout << "-------------------\n";
                }
            }
        }

        // ================= DELETE PATIENT =================
        else if (choice == 4) {
            if (patients.empty()) {
                cout << "No students available.\n";
            } else {
                int deleteRegistration ;
                cout << "Enter Registration Number to delete: ";
                cin >> deleteRegistration;

                bool found = false;
                for (int i = 0; i < patients.size(); i++) {
                    if (patients[i].Registration  == deleteRegistration ) {
                       patients.erase(patients.begin() + i);
                        cout << "Patient deleted successfully!\n";
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << "Patient not found.\n";
                }
            }
        }

        // ================= EXIT =================
        else if (choice == 5) {
            cout << "Exiting program...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}