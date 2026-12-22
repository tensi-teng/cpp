#include <iostream>

int main()
{
    int scoreOne{};
    int scoreTwo{};
    int scoreThree{};


    std::cout << "enter score one: ";
    std::cin >> scoreOne;
    std::cout << "enter score two: ";
    std::cin >> scoreTwo;
    std::cout << "enter score three: ";
    std::cin >> scoreThree;

    int avgScore = (scoreOne + scoreTwo + scoreThree) / 3;
    std::cout << "\nyour average score is " << avgScore;
}
