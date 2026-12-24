#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));

    int randomNumber{rand()};

    int rolledNumber{(randomNumber % 6) + 1};
    std::cout << "You rolled a " << rolledNumber << "\n";

}
