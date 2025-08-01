#include <iostream>
#include "Hero.h"
#include "Mage.h"
#include "Warrior.h"

int main() {
  // Create a Mage and a Warrior
  Mage* mage = new Mage();
  Warrior* warrior = new Warrior();

  // Create two Heroes with different jobs
  Hero gandalf("Gandalf", mage);
  Hero aragorn("Aragorn", warrior);

  // Demonstrate the heroes acting
  std::cout << "Hero Demonstration:\n";
  gandalf.act();
  aragorn.act();

  // Clean up
  delete mage;
  delete warrior;

  return 0;
}