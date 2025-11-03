#include <iostream>
#include <string>
using namespace std;

class Contact {
public:
    string id;
    string name;
    string address;
    string phone;

    Contact(string id = "", string name = "", string address = "", string phone = "") {
        this->id = id;
        this->name = name;
        this->address = address;
        this->phone = phone;
    }

    void setInfo(string newId, string newName, string newAddress, string newPhone) {
        id = newId;
        name = newName;
        address = newAddress;
        phone = newPhone;
    }

    void show() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Address: " << address << endl;
        cout << "Phone: " << phone << endl;
    }
};

int main() {
    Contact directory[5];
    int option;

    while (true) {
        cout << "\n--- Telephone Directory Menu ---\n";
        cout << "1. Add New Contact\n";
        cout << "2. Update Contact\n";
        cout << "3. Delete Contact\n";
        cout << "4. Search Contact\n";
        cout << "5. Show All Contacts\n";
        cout << "6. Exit\n";
        cout << "Choose an option (1-6): ";
        cin >> option;

        if (option == 1) {
            string id, name, address, phone;
            cout << "Enter ID: "; cin >> id;
            cout << "Enter Name: "; cin >> name;
            cout << "Enter Address: "; cin >> address;
            cout << "Enter Phone: "; cin >> phone;

            bool added = false;
            for (int i = 0; i < 5; i++) {
                if (directory[i].id == id) {
                    cout << "Contact with this ID already exists.\n";
                    added = true;
                    break;
                }
                if (directory[i].id.empty()) {
                    directory[i].setInfo(id, name, address, phone);
                    cout << "Contact added.\n";
                    added = true;
                    break;
                }
            }
            if (!added) {
                cout << "Directory full. Cannot add more contacts.\n";
            }

        }
        else if (option == 2) {
            string key;
            cout << "Enter ID or Name to update: ";
            cin >> key;
            bool found = false;

            for (int i = 0; i < 5; i++) {
                if (directory[i].id == key || directory[i].name == key) {
                    cout << "Current Info:\n";
                    directory[i].show();

                    char confirm;
                    cout << "Do you want to update this contact? (y/n): ";
                    cin >> confirm;
                    if (confirm == 'y' || confirm == 'Y') {
                        string newId, newName, newAddress, newPhone;
                        cout << "New ID: "; cin >> newId;
                        cout << "New Name: "; cin >> newName;
                        cout << "New Address: "; cin >> newAddress;
                        cout << "New Phone: "; cin >> newPhone;
                        directory[i].setInfo(newId, newName, newAddress, newPhone);
                        cout << "Contact updated.\n";
                    }
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Contact not found.\n";
            }

        }
        else if (option == 3) {
            string id;
            cout << "Enter ID to delete: ";
            cin >> id;
            bool found = false;

            for (int i = 0; i < 5; i++) {
                if (directory[i].id == id) {
                    directory[i].setInfo("", "", "", "");
                    cout << "Contact deleted.\n";
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Contact not found.\n";
            }

        }
        else if (option == 4) {
            string key;
            cout << "Enter ID or Name to search: ";
            cin >> key;
            bool found = false;

            for (int i = 0; i < 5; i++) {
                if (directory[i].id == key || directory[i].name == key) {
                    cout << "Contact found:\n";
                    directory[i].show();
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Contact not found.\n";
            }

        }
        else if (option == 5) {
            cout << "\n--- Contact List ---\n";
            bool any = false;
            for (int i = 0; i < 5; i++) {
                if (!directory[i].id.empty()) {
                    directory[i].show();
                    cout << "-----------------\n";
                    any = true;
                }
            }
            if (!any) {
                cout << "No contacts to display.\n";
            }

        }
        else if (option == 6) {
            cout << "Exiting program.\n";
            break;

        }
        else {
            cout << "Invalid option. Please choose 1-6.\n";
        }
    }

    return 0;
}
