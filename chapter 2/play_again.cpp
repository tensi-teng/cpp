#include <iostream>

int main()
{
    char reply = 'y';

    while (reply == 'y')
    {
        std::cout << "Do you want to play again? (y/n): ";
        std::cin >> reply;
    }
    std::cout << "that was lovely, byee.";
}
