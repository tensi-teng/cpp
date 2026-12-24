#include <iostream>

int main() {
  int score{};
  int ALIEN_POINTS{150};
  int aliensKilled{10};

  enum difficulty { easy, medium, hard };
  difficulty myDifficulty = easy;

  enum ships { cruiser = 25, fighter, bomber = 50, destroyer = 100 };
  ships myShip = cruiser;

  std::cout << "to upgrade your ship to a fighter will cost "
            << fighter - cruiser << "units.";
}
