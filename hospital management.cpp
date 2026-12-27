
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    string gender;
    string disease;
};

vector<Patient> patients;

// Add a new patient
void addPatient() {
    Patient p;

    cout << "\n--- Add New Patient ---\n";

    cout << "Enter Patient ID: ";
    cin >> p.id;

    // Check for duplicate ID
    for (int i = 0; i < patients.size(); i++) {
        if (patients[i].id == p.id) {
            cout << "Patient ID already exists!\n";
            return;
        }
    }

    cin.ignore();

    cout << "Enter Patient Name: ";
    getline(cin, p.name);

    cout << "Enter Age: ";
    cin >> p.age;

    cin.ignore();

    cout << "Enter Gender: ";
    getline(cin, p.gender);

    cout << "Enter Disease: ";
    getline(cin, p.disease);

    patients.push_back(p);

    cout << "\nPatient added successfully!\n";
}

// Display all patients
void displayPatients() {
    cout << "\n--- Patient Records ---\n";

    if (patients.empty()) {
        cout << "No patient records found.\n";
        return;
    }

    for (int i = 0; i < patients.size(); i++) {
        cout << "\nPatient " << i + 1 << endl;
        cout << "ID: " << patients[i].id << endl;
        cout << "Name: " << patients[i].name << endl;
        cout << "Age: " << patients[i].age << endl;
        cout << "Gender: " << patients[i].gender << endl;
        cout << "Disease: " << patients[i].disease << endl;
    }
}

// Search for a patient
void searchPatient() {
    int id;
    bool found = false;

    cout << "\nEnter Patient ID to search: ";
    cin >> id;

    for (int i = 0; i < patients.size(); i++) {
        if (patients[i].id == id) {
            cout << "\nPatient Found!\n";
            cout << "ID: " << patients[i].id << endl;
            cout << "Name: " << patients[i].name << endl;
            cout << "Age: " << patients[i].age << endl;
            cout << "Gender: " << patients[i].gender << endl;
            cout << "Disease: " << patients[i].disease << endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Patient not found!\n";
    }
}

// Update patient information
void updatePatient() {
    int id;
    bool found = false;

    cout << "\nEnter Patient ID to update: ";
    cin >> id;

    for (int i = 0; i < patients.size(); i++) {
        if (patients[i].id == id) {

            cin.ignore();

            cout << "Enter New Name: ";
            getline(cin, patients[i].name);

            cout << "Enter New Age: ";
            cin >> patients[i].age;

            cin.ignore();

            cout << "Enter New Gender: ";
            getline(cin, patients[i].gender);

            cout << "Enter New Disease: ";
            getline(cin, patients[i].disease);

            cout << "\nPatient updated successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Patient not found!\n";
    }
}

// Delete a patient
void deletePatient() {
    int id;
    bool found = false;

    cout << "\nEnter Patient ID to delete: ";
    cin >> id;

    for (int i = 0; i < patients.size(); i++) {
        if (patients[i].id == id) {

            patients.erase(patients.begin() + i);

            cout << "Patient deleted successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Patient not found!\n";
    }
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n================================\n";
        cout << "     HOSPITAL MANAGEMENT SYSTEM\n";
        cout << "================================\n";

        cout << "1. Add Patient\n";
        cout << "2. Display All Patients\n";
        cout << "3. Search Patient\n";
        cout << "4. Update Patient\n";
        cout << "5. Delete Patient\n";
        cout << "6. Exit\n";

        cout << "================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addPatient();
                break;

            case 2:
                displayPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                updatePatient();
                break;

            case 5:
                deletePatient();
                break;

            case 6:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}
