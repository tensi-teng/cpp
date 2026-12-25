#include <iostream>
#include <ctime>
#include <cstdlib>

int main()
{
    srand(time(0));
    int guess{};
    int maxTries{};
    int tries{};
    char playAgain{};

    std::cout << "\t\tGuess time\n\n";
    std::cout << "chose a difficulty level\n";
    std::cout << "1. easy" << "\n"
        << "2. medium" << "\n"
        << "3. hard" << "\n";

    enum difficulty {easy = 1, medium = 2, hard = 3};
    int choice{};
    std::cout << "\n\npick: ";
    std::cin >> choice;
    difficulty level = static_cast<difficulty>(choice);

    switch (choice) {
        case 1:
            maxTries = 30;
            std::cout << "\nyou picked level easy(" << level
                << ") therefore you get " << maxTries
                << " tries";
            break;
        case 2:
            maxTries = 15;
            std::cout << "\nyou picked level medium(" << level
                << ") therefore you get " << maxTries
                << " tries";
            break;
        case 3:
            maxTries = 7;
            std::cout << "\nyou picked level hard(" << level
                << ") therefore you get " << maxTries
                << " tries";
            break;
        default:
            std::cout << "\ninvalid";
            break;
    }

    // checks whether a valid number was assigned and ends program if nay
    if (maxTries == 0) {
        return 0;
    }

    // play agin loop
    do {
        int randomNumber{rand()}; // so number changes when played again
        int number{(randomNumber % 100) + 1 };
        do {
            std::cout << "\nenter number: ";
            std::cin >> guess;
            tries++;

            if (guess == number){
                std::cout << "You won and in " << tries;
            } else if (tries == maxTries) {
                std::cout << "max tries exhausted the answer is " << number
                    << "\n";
            } else if (guess > number) {
                std::cout << "too high\n";
            } else {
                std::cout << "too low\n";
            }
        }while (guess != number && tries < maxTries);
        std::cout << "play again?(y/n) ";
        std::cin >> playAgain;
        tries = 0;
    }while(playAgain == 'y');
}
