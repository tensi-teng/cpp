#include <iostream>

int main()
{
    int score;
    double distance;
    char playAgain; // preferably 'y' or 'n'
    bool shieldUp;
    short lives, aliensKilled;
    double engineTemp;

    score = 0;
    distance = 1200.76;
    playAgain = 'y';
    lives = 3;
    aliensKilled = 15;
    engineTemp = 6572.89;

    std::cout << "score: " << score << "\n";
    std::cout << "distance: " << distance << "\n";
    std::cout << "play again? " << playAgain << "\n";
    std::cout << "lives: " << lives << "\n";
    std::cout << "number of aliens killed: " << aliensKilled << "\n";
    std::cout << "engine temp: " << engineTemp << "\n\n";

    int fuel;
    std::cout << "How much fuel? ";
    std::cin >> fuel;
    std::cout << "fuel: " << fuel << "\n\n";

    using ushort = unsigned short int;
    ushort bonus{5};
    std::cout << "bonus: " << bonus << "\n";
}
