#include <iostream>

int main()
{
    int lowest{};
    int highest{};
    int guess{};
    int tries{};
    int maxTries = 7;
    char response{};

    std::cout << "\t\tComputer number guess\n";

    std::cout << "\nEnter the lowest number: ";
    std::cin >> lowest;

    std::cout << "Enter the highest number: ";
    std::cin >> highest;

    do {
        guess = (lowest + highest) / 2;
        tries++;

        std::cout << "\nIs your number " << guess << "?\n";
        std::cout << "h = too high, l = too low, c = correct: ";
        std::cin >> response;

        if (response == 'c') {
            std::cout << "\nHah! I won in " << tries << " guesses!\n";
            break;
        }
        else if (response == 'h') {
            highest = guess - 1;
        }
        else if (response == 'l') {
            lowest = guess + 1;
        }
        else {
            std::cout << "Invalid response. Try again.\n";
            tries--;
        }

    } while (lowest <= highest && tries < maxTries);

    if (response != 'c') {
        std::cout << "\nI couldn't find your number!\n";
    }

    return 0;
}
