#ifndef HERO_H
#define HERO_H

#include "Job.h"
#include <string>

class Hero {
private:
  std::string name;
  Job* job;
public:
  Hero();
  Hero(const std::string& name, Job* job);

  std::string getName() const;
  void setName(const std::string& name);

  Job* getJob() const;
  void setJob(Job* job);

  void act();
};

#endif // HERO_H