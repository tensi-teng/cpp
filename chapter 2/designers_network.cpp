#include <iostream>
#include <string>

int main()
{
    std::string userName{};
    std::string password;
    int securityLevel{};

    std::cout << "\t\tGame Designer's Network\n";
    std::cout << "username: ";
    std::cin >> userName;
    std::cout << "password: ";
    std::cin >> password;


    if (userName == "annabel" && password == "gogopowerrangers") {
        std::cout << "\ndesign lead logged in";
        securityLevel = 10;
    } else if (userName == "meh" && password == "...idkbruh") {
        std::cout << "\nmeh meh meh logged in";
        securityLevel = 5;
    }  else if (userName == "guest" ||password == "guest" ) {
        std::cout << "\nWelcome back " << userName;
        securityLevel = 1;
    } if (!securityLevel) {
        std::cout << "\nYour login failed";
    }
}
