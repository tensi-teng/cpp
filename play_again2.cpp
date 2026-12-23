#include <iostream>

int main()
{
    char reply{};
    do
    {
        std::cout << "do you want to play again? (y/n): ";
        std::cin >> reply;
    } while (reply == 'y');
    std::cout << "bye then";
}
