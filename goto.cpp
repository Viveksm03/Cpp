
#include <iostream>

int main() {
    int age;

ineligible: // Label for `goto`
    std::cout << "Enter your age: ";
    std::cin >> age;

    if (age < 18) {
        std::cout << "You are not allowed to enter.\n";
        goto ineligible; // Jumps back to the label
    } else {
        std::cout << "You are allowed.\n";
    }

    return 0;
}
