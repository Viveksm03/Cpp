#include <iostream>
#include <fstream>
#include <cstring>
#include <iomanip>
using namespace std;

// ===== Base Class =====
class Person {
protected:
    char name[50];
    char phone[15];
    char address[100];

public:
    virtual void input();             
    virtual void show() const;        
    virtual void modify();            
    const char* getName() const { return name; }

    void writeToFile(ofstream &fout) const;
    void readFromFile(ifstream &fin);
};

void Person::input() {
    cout << "Enter Name: ";
    cin.ignore();
    cin.getline(name, 50);
    cout << "Enter Phone Number: ";
    cin.getline(phone, 15);
    cout << "Enter Address: ";
    cin.getline(address, 100);
}

void Person::show() const {
    cout << left << setw(20) << name << setw(15) << phone << setw(30) << address << endl;
}

void Person::modify() {
    cout << "Modify Name: ";
    cin.getline(name, 50);
    cout << "Modify Phone Number: ";
    cin.getline(phone, 15);
    cout << "Modify Address: ";
    cin.getline(address, 100);
}

void Person::writeToFile(ofstream &fout) const {
    fout << name << "|" << phone << "|" << address << "\n";
}

void Person::readFromFile(ifstream &fin) {
    string line;
    if (getline(fin, line)) {
        size_t pos1 = line.find('|');
        size_t pos2 = line.find('|', pos1 + 1);

        strncpy(name, line.substr(0, pos1).c_str(), 50);
        strncpy(phone, line.substr(pos1 + 1, pos2 - pos1 - 1).c_str(), 15);
        strncpy(address, line.substr(pos2 + 1).c_str(), 100);
    }
}

// ===== Derived Class =====
class Directory : public Person {
public:
    void input() override { Person::input(); }
    void show() const override { Person::show(); }
    void modify() override { Person::modify(); }

    void addRecord();
    void showRecords();
    void searchRecord(const char* searchName);
    void deleteRecord(const char* deleteName);
    void modifyRecord(const char* modifyName);
};

void Directory::addRecord() {
    ofstream fout("directory.txt", ios::app);
    if (!fout) {
        cerr << "Error opening file.\n";
        return;
    }
    Directory d;
    d.input();
    d.writeToFile(fout);
    fout.close();
    cout << "Record added successfully.\n";
}

void Directory::showRecords() {
    ifstream fin("directory.txt");
    if (!fin) {
        cerr << "No records found.\n";
        return;
    }

    Directory d;
    cout << left << setw(20) << "Name" << setw(15) << "Phone" << setw(30) << "Address" << endl;
    cout << string(65, '-') << endl;
    while (!fin.eof()) {
        d.readFromFile(fin);
        if (fin) d.show();
    }
    fin.close();
}

void Directory::searchRecord(const char* searchName) {
    ifstream fin("directory.txt");
    Directory d;
    bool found = false;

    while (!fin.eof()) {
        d.readFromFile(fin);
        if (fin && strcmp(d.getName(), searchName) == 0) {
            cout << "Record found:\n";
            d.show();
            found = true;
            break;
        }
    }
    fin.close();
    if (!found) cout << "Record not found.\n";
}

void Directory::deleteRecord(const char* deleteName) {
    ifstream fin("directory.txt");
    ofstream fout("temp.txt");
    Directory d;
    bool found = false;

    while (!fin.eof()) {
        d.readFromFile(fin);
        if (!fin) break;
        if (strcmp(d.getName(), deleteName) != 0) {
            d.writeToFile(fout);
        } else {
            found = true;
        }
    }
    fin.close();
    fout.close();
    remove("directory.txt");
    rename("temp.txt", "directory.txt");
    cout << (found ? "Record deleted successfully.\n" : "Record not found.\n");
}

void Directory::modifyRecord(const char* modifyName) {
    ifstream fin("directory.txt");
    ofstream fout("temp.txt");
    Directory d;
    bool found = false;

    while (!fin.eof()) {
        d.readFromFile(fin);
        if (!fin) break;

        if (strcmp(d.getName(), modifyName) == 0) {
            cout << "Current Record:\n";
            d.show();
            cout << "Enter new details:\n";
            d.modify();
            found = true;
        }
        d.writeToFile(fout);
    }

    fin.close();
    fout.close();
    remove("directory.txt");
    rename("temp.txt", "directory.txt");

    cout << (found ? "Record modified successfully.\n" : "Record not found.\n");
}

// ===== Main Function =====
int main() {
    Directory d;
    int choice;
    char name[50];

    do {
        cout << "\n===== Telephone Directory System =====\n";
        cout << "1. Add Record\n2. Show All Records\n3. Search Record\n4. Modify Record\n5. Delete Record\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();  // Clear buffer before getline

        switch (choice) {
            case 1:
                d.addRecord();
                break;
            case 2:
                d.showRecords();
                break;
            case 3:
                cout << "Enter name to search: ";
                cin.getline(name, 50);
                d.searchRecord(name);
                break;
            case 4:
                cout << "Enter name to modify: ";
                cin.getline(name, 50);
                d.modifyRecord(name);
                break;
            case 5:
                cout << "Enter name to delete: ";
                cin.getline(name, 50);
                d.deleteRecord(name);
                break;
            case 6:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 6);

    return 0;
}
