#include <iostream>

int main()
{
    int score{};

    std::cout << "enter your score: ";
    std::cin >> score;

    if (score > 500)
        std::cout << "\nyou got over 500. Pretty neat.\n";
    else
        std::cout << "\nyou got below 500. Mehh..";

}
