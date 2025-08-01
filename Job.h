#ifndef JOB_H
#define JOB_H

#include <string>

class Job {
protected:
  std::string name;
public:
  Job();
  Job(const std::string& name);
  virtual ~Job() = default;

  std::string getName() const;
  void setName(const std::string& name);

  virtual void attack() = 0; // Pure virtual function
};

#endif // JOB_H