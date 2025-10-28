#ifndef BROKER_H
#define BROKER_H

#include <string>
using namespace std;

class Broker {
 private:
  string broker_name;

 public:
  // Default constructor
  Broker();

  // Copy constructor
  Broker(const Broker& other);

  // Initial constructor
  Broker(const string& name);

  // Destructor
  ~Broker();

  // set the brocker name
  void setName(const string& name);

  // get value
  string getName() const;

  // check Numeric characters
  bool isAlphaNumeric(const string& input);

  // operator
  bool operator==(const Broker& other) const;
  bool operator<(const Broker& other) const;
  bool operator>(const Broker& other) const;
};

#endif   // BROKER_H
