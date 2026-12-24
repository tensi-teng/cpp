#include <iostream>

int main()
{
    int choice{};

    std::cout << "Difficulty levels\n"
        << "\n1 -- Easy"
        << "\n2 -- Normal"
        << "\n3 -- Hard\n";

    std::cout << "\nChoice: ";
    std::cin >> choice;

    switch (choice) {
        case 1: std::cout << "You picked Easy" << "\n";
            break;
        case 2: std::cout << "You picked Normal" << "\n";
            break;
        case 3: std::cout << "You picked Hard" << "\n";
            break;
        default: std::cout << "invalid number so please enter one between 1 and 3.";
    }
}
