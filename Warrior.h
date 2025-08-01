#ifndef WARRIOR_H
#define WARRIOR_H

#include "Job.h"
#include <string>

class Warrior : public Job {
private:
  std::string weapon;
public:
  Warrior();
  void setWeapon(const std::string& weapon);
  std::string getWeapon() const;
  void attack() override;
};

#endif // WARRIOR_H