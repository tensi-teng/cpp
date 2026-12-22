#include <iostream>

int main()
{
    if (true)
        std::cout << "this is always displayed. \n\n";
    if (false)
        std::cout << "this is never displayed. \n\n";

    int score = 1000;

    if (score)
        std::cout << "it isn't zero that is for sure.\n\n";

    if (score < 500)
        std::cout << "you scored less that 500\n\n";

    if (score == 1000)
    {
        std::cout << "you scored a perfect 1000!\n";
        std::cout << "impressive but not impossible.\n";
    }

    if (score > 500)
    {
        std::cout << "you scored at least 500.\n";
        if (score >= 1000)
            std::cout << "you scored 1000 or more\n";
    }

}
