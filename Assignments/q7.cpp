#include <iostream>
using namespace std;

int main() {
    double salary;
    string performance;

    // Taking input for salary and performance rating
    cout << "Enter employee's current salary: ";
    cin >> salary;
    
    cout << "Enter performance rating (Excellent/Good/Average/Poor): ";
    cin >> performance;

    // Updating salary using assignment operators
    salary += (performance == "Excellent") ? salary * 0.20 :
              (performance == "Good") ? salary * 0.10 :
              (performance == "Average") ? salary * 0.05 :
              (performance == "Poor") ? -salary * 0.05 : 0;

    // Displaying updated salary
    cout << "Updated Salary: " << salary << endl;

    return 0;
}
