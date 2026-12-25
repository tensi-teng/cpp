#include <iostream>

int main()
{
    std::cout << "\t\tmenu chooser";
    std::cout << "1. easy\n"
    << "2. medium\n"
    << "3. hard\n";

    enum level {easy, medium, hard };
    int difficulty;
    level choice = static_cast<level>(difficulty);
    std::cout << "pick: ";
    std::cin >> difficulty;

    switch (difficulty) {
        case 1:
            std::cout << "you picked easy\n";
            break;
        case 2:
            std::cout << "you picked medium\n";
            break;
        case 3:
            std::cout << "you picked hard\n";
    }

}
