#include "Mage.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

Mage::Mage() {
  name = "Mage";
  spellbook = { "Fireball", "Ice Shard", "Lightning Bolt", "Magic Missile", "Teleport" };
  std::srand(std::time(0)); // Seed for random spell picking
}

void Mage::castSpell(const std::string& spell) {
  std::cout << "casts a " << spell << ".";
}

std::string Mage::pickSpell() {
  int index = std::rand() % spellbook.size();
  return spellbook[index];
}

void Mage::attack() {
  std::string spell = pickSpell();
  std::cout << ", the Mage, ";
  castSpell(spell);
}