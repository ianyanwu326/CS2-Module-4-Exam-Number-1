#include "Job.h"

Job::Job() : name("") {}

Job::Job(const std::string& name) : name(name) {}

std::string Job::getName() const {
  return name;
}

void Job::setName(const std::string& name) {
  this->name = name;
}