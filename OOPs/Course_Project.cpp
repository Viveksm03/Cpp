#include <iostream>
#include <fstream>
#include <cstring>
#include <iomanip>
#include <stdexcept>
#include <cctype> // for isdigit, isalpha

// Base class
class Person {
protected:
    char name[50];
    char phone[15];
public:
    virtual void input() = 0;
    virtual void show() const = 0;
    const char* getName() const { return name; }
    virtual void modify() = 0;
    virtual ~Person() {}
};

// Derived class
class Directory : public Person {
private:
    char address[100];

    void validatePhoneNumber(const char* ph) {
        int len = std::strlen(ph);
        if (len != 10)
            throw std::invalid_argument("Phone number must be exactly 10 digits long.");
        for (int i = 0; i < len; ++i) {
            if (!std::isdigit(ph[i]))
                throw std::invalid_argument("Phone number must contain only digits.");
        }
    }

    void validateName(const char* nm) {
        if (std::strlen(nm) == 0)
            throw std::invalid_argument("Name cannot be empty.");
        
        bool hasAlpha = false;
        for (int i = 0; nm[i] != '\0'; ++i) {
            if (std::isalpha(nm[i])) {
                hasAlpha = true;
                break;
            }
        }
        if (!hasAlpha)
            throw std::invalid_argument("Name must contain alphabet character.");
    }

    void validateAddress(const char* nm) {
        if (std::strlen(nm) == 0)
            throw std::invalid_argument("Address cannot be empty.");
        
        bool hasAlpha = false;
        for (int i = 0; nm[i] != '\0'; ++i) {
            if (std::isalpha(nm[i])) {
                hasAlpha = true;
                break;
            }
        }
        if (!hasAlpha)
            throw std::invalid_argument("Address must contain alphabet character.");
    }

public:
    void input() override;
    void show() const override;
    void modify() override;

    void addRecord();
    void showRecords();
    void searchRecord(const char* searchName);
    void deleteRecord(const char* deleteName);
    void modifyRecord(const char* modifyName);
};

void Directory::input() {
    std::cout << "Enter Name: ";
    std::cin.ignore();
    std::cin.getline(name, 50);
    validateName(name);

    std::cout << "Enter Phone Number: ";
    std::cin.getline(phone, 15);
    validatePhoneNumber(phone);

    std::cout << "Enter Address: ";
    std::cin.getline(address, 100);
    validateAddress(address);
}

void Directory::show() const {
    std::cout << std::left << std::setw(20) << name
              << std::setw(15) << phone
              << std::setw(30) << address << std::endl;
}

void Directory::modify() {
    std::cout << "Modify Name (current: " << name << "): ";
    std::cin.getline(name, 50);
    validateName(name);

    std::cout << "Modify Phone Number (current: " << phone << "): ";
    std::cin.getline(phone, 15);
    validatePhoneNumber(phone);

    std::cout << "Modify Address (current: " << address << "): ";
    std::cin.getline(address, 100);
}

void Directory::addRecord() {
    try {
        std::ofstream fout("directory.dat", std::ios::binary | std::ios::app);
        if (!fout) throw std::runtime_error("Unable to open file for writing.");

        Directory d;
        d.input();

        fout.write(reinterpret_cast<char*>(&d), sizeof(d));
        if (!fout) throw std::runtime_error("Failed to write to file.");

        fout.close();
        std::cout << "Record added successfully.\n";

    } catch (const std::exception& e) {
        std::cerr << "Error (addRecord): " << e.what() << std::endl;
    }
}

void Directory::showRecords() {
    try {
        std::ifstream fin("directory.dat", std::ios::binary);
        if (!fin) throw std::runtime_error("Unable to open file for reading.");

        Directory d;
        std::cout << std::left << std::setw(20) << "Name"
                  << std::setw(15) << "Phone"
                  << std::setw(30) << "Address" << std::endl;
        std::cout << std::string(65, '-') << std::endl;

        while (fin.read(reinterpret_cast<char*>(&d), sizeof(d))) {
            d.show();
        }
        fin.close();

    } catch (const std::exception& e) {
        std::cerr << "Error (showRecords): " << e.what() << std::endl;
    }
}

void Directory::searchRecord(const char* searchName) {
    try {
        std::ifstream fin("directory.dat", std::ios::binary);
        if (!fin) throw std::runtime_error("Unable to open file for reading.");

        Directory d;
        bool found = false;
        while (fin.read(reinterpret_cast<char*>(&d), sizeof(d))) {
            if (std::strcmp(d.getName(), searchName) == 0) {
                std::cout << "Record found:\n";
                d.show();
                found = true;
                break;
            }
        }
        fin.close();
        if (!found) std::cout << "Record not found.\n";

    } catch (const std::exception& e) {
        std::cerr << "Error (searchRecord): " << e.what() << std::endl;
    }
}

void Directory::deleteRecord(const char* deleteName) {
    try {
        std::ifstream fin("directory.dat", std::ios::binary);
        if (!fin) throw std::runtime_error("Unable to open file for reading.");
        std::ofstream fout("temp.dat", std::ios::binary);
        if (!fout) throw std::runtime_error("Unable to open temp file for writing.");

        Directory d;
        bool found = false;
        while (fin.read(reinterpret_cast<char*>(&d), sizeof(d))) {
            if (std::strcmp(d.getName(), deleteName) != 0) {
                fout.write(reinterpret_cast<char*>(&d), sizeof(d));
            } else {
                found = true;
            }
        }

        fin.close();
        fout.close();

        if (std::remove("directory.dat") != 0 || std::rename("temp.dat", "directory.dat") != 0)
            throw std::runtime_error("Error while replacing old file.");

        if (found)
            std::cout << "Record deleted successfully.\n";
        else
            std::cout << "Record not found.\n";

    } catch (const std::exception& e) {
        std::cerr << "Error (deleteRecord): " << e.what() << std::endl;
    }
}

void Directory::modifyRecord(const char* modifyName) {
    try {
        std::fstream file("directory.dat", std::ios::in | std::ios::out | std::ios::binary);
        if (!file) throw std::runtime_error("Unable to open file for reading/writing.");

        Directory d;
        bool found = false;
        while (file.read(reinterpret_cast<char*>(&d), sizeof(d))) {
            if (std::strcmp(d.getName(), modifyName) == 0) {
                std::cout << "Current Record:\n";
                d.show();

                std::cout << "Enter new details:\n";
                d.modify();

                file.seekp(-static_cast<std::streamoff>(sizeof(d)), std::ios::cur);
                file.write(reinterpret_cast<char*>(&d), sizeof(d));
                if (!file) throw std::runtime_error("Failed to write modified data.");
                found = true;
                break;
            }
        }

        file.close();
        if (found)
            std::cout << "Record modified successfully.\n";
        else
            std::cout << "Record not found.\n";

    } catch (const std::exception& e) {
        std::cerr << "Error (modifyRecord): " << e.what() << std::endl;
    }
}

int main() {
    Directory directoryManager;
    int choice;
    char name[50];

    do {
        std::cout << "\n===== Telephone Directory System =====\n";
        std::cout << "1. Add Record\n2. Show All Records\n3. Search Record\n4. Modify Record\n5. Delete Record\n6. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                directoryManager.addRecord();
                break;
            case 2:
                directoryManager.showRecords();
                break;
            case 3:
                std::cout << "Enter name to search: ";
                std::cin.ignore();
                std::cin.getline(name, 50);
                directoryManager.searchRecord(name);
                break;
            case 4:
                std::cout << "Enter name to modify: ";
                std::cin.ignore();
                std::cin.getline(name, 50);
                directoryManager.modifyRecord(name);
                break;
            case 5:
                std::cout << "Enter name to delete: ";
                std::cin.ignore();
                std::cin.getline(name, 50);
                directoryManager.deleteRecord(name);
                break;
            case 6:
                std::cout << "Exiting program.\n";
                break;
            default:
                std::cout << "Invalid choice.\n";
        }
    } while (choice != 6);

    return 0;
}
