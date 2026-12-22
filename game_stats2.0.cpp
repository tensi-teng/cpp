#include <iostream>

int main()
{
    using unit = unsigned int;
    uint score = 5000;
    std::cout << "score: " << score << "\n";

    // adding score
    score = score + 100;
    std::cout << "score: " << score << "\n";

    // or
    score += 100;
    std::cout << "score: " << score << "\n";

    // increment operators
    int lives{3};
    ++lives;
    std::cout << "lives: " << lives << "\n";

    lives = 3;
    int bonus{lives++ * 10}
    std::cout << "lives, bonus" << lives << ", " << bonus << "\n";

    // integer wrap around
    score = 4294967295;
    std::cout << "\nscore: " << score << "\n";
    ++score
    std::cout << "wrapped score: " << score << "\n";

}
