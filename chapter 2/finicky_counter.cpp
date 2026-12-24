#include <iostream>

int main()
{
    int num = 0;

    while(true)
    {
        num++;

        if (num > 10)
            break;

        if (num == 5)
            continue;

        std::cout << num << "\n";
    }

}
