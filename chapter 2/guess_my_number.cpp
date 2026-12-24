#include <iostream>
#include <ctime>
#include <cstdlib>

int main()
{
    srand(time(0));
    int randomNumber{rand()};
    int number{(randomNumber % 100) + 1};
    int guess{};
    int tries{};

    std::cout << "\t\tWelcome to my number guessing game\n";

    do {
        std::cout << "Enter a guess: ";
        std::cin >> guess;
        tries++;

        if (number == guess) {
            std::cout << "Dingo! You got it in " << tries << " tries\n";
        } else if (tries == 7) {
            std::cout << "You have used up your 7 tries "
                << "the number is " << number;
        } else if (guess < number) {
            std::cout << "low self esteem? Try the stars baka\n\n";
        } else {
            std::cout << "you are aiming for the stars, try the moon\n\n";
        }
    } while (guess != number);

}
