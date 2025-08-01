#ifndef MAGE_H
#define MAGE_H

#include "Job.h"
#include <vector>
#include <string>

class Mage : public Job {
private:
  std::vector<std::string> spellbook;
public:
  Mage();
  void castSpell(const std::string& spell);
  std::string pickSpell();
  void attack() override;
};

#endif // MAGE_H