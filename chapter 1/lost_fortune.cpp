#include <iostream>
#include <string>

int main() {
  const int GOLD_PIECES{};
  int teamNumber, dead, survivors;
  std::string lastName{};

  std::cout << "Welcome to lost Fortune" << "\n";

  std::cout << "Please enter the following for your personalized adventure"
            << "\n";
  std::cout << "Enter the number of people in your group: ";
  std::cin >> teamNumber;
  std::cout << "Enter a number smaller than the previous: ";
  std::cin >> dead;
  std::cout << "Enter your last name: ";
  std::cin >> lastName;
  std::cout << "\n";

  std::cout << "A dumb group of " << teamNumber
            << " set out on an utterly dire and stupid quest "
            << "in search of God knows what."
            << "\nThey were led by an even dumber leader called " << lastName
            << " and along the way they were ambushed by a band of chrysling "
               "wolves(as expected)"
            << "\nbut they all fought bravely(I am not a total hater) \nwith "
            << lastName << " in command on the charge. " << dead
            << " dead, 6 vanquished, leaving " << (teamNumber - dead)
            << " alive."
            << "Unfortunately, there are no gold coins in this story... heh";
}
