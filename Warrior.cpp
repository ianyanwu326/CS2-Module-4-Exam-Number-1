#include "Warrior.h"
#include <iostream>

Warrior::Warrior() {
  name = "Warrior";
  weapon = "sword";
}

void Warrior::setWeapon(const std::string& weapon) {
  this->weapon = weapon;
}

std::string Warrior::getWeapon() const {
  return weapon;
}

void Warrior::attack() {
  std::cout << ", the Warrior, swings their " << weapon << ".";
}