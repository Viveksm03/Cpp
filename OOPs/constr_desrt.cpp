#include<iostream>
using namespace std;

class person {
    public:
        string name;
        int *agePtr;

        // Default Constructor
        person() {
            cout << "This is the default constructor" << endl;
        }

        // Parameterized Constructor
        person(string name, int age) {
            this->name = name;
            agePtr = new int;   // Dynamic memory allocation
            *agePtr = age;
            cout << "This is the parameterized constructor" << endl;
        }

        // Copy Constructor (Deep Copy)
        person(person &s1) {
            this->name = s1.name;
            agePtr = new int;  // Allocate new memory
            *agePtr = *s1.agePtr;  // Copy value
            cout << "This is the copy constructor" << endl;
        }

        // Destructor
        ~person() {
            cout << "This is the destructor for " << name << endl;
            delete agePtr;  // Free dynamically allocated memory
        }

        void getinfo() {
            cout << "Name: " << name << endl;
            cout << "Age: " << *agePtr << endl;  // Added endl for better readability
        }
};

int main() {
    person s1("Vivek", 21);  // Calls parameterized constructor
    person s2(s1);  // Calls copy constructor

    cout << "Details of s1:" << endl;
    s1.getinfo();
    
    cout << "\nDetails of s2 (copied from s1):" << endl;
    s2.name="vishnu";
    s1.getinfo();
    s2.getinfo();

    return 0;  // Destructor will be called automatically for s1 and s2
}
