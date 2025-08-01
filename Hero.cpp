#include "Hero.h"
#include <iostream>

Hero::Hero() : name(""), job(nullptr) {}

Hero::Hero(const std::string& name, Job* job) : name(name), job(job) {}

std::string Hero::getName() const {
  return name;
}

void Hero::setName(const std::string& name) {
  this->name = name;
}

Job* Hero::getJob() const {
  return job;
}

void Hero::setJob(Job* job) {
  this->job = job;
}

void Hero::act() {
  std::cout << name;
  if (job != nullptr) {
    job->attack();
  }
  std::cout << std::endl;
}