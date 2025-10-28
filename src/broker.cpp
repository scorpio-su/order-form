#include "broker.h"

#include "basic.h"

// Constructor
Broker::Broker() : broker_name("2210") {   // init 群益期貨
  cout << "Broker Contructor\n";
}

// Copy constructor
Broker::Broker(const Broker& other) {
  broker_name = other.broker_name;
  cout << "Copy Constructor Called\n";
}

// Initial constructor
Broker::Broker(const string& name) {
  string tmp = name;
  tmp = CharUtils::stripAlnum(tmp);
  if (tmp.size() != 4 && !isAlphaNumeric(tmp)) {
    throw invalid_argument("Broker name must be exactly 4 characters.");
  }
  broker_name = tmp;
}

// Destructor
Broker::~Broker() {
  cout << "Broker Destructor\n";
}

// set the brocker name
void Broker::setName(const string& name) {
  string tmp = name;
  tmp = CharUtils::stripNonDigits(tmp);
  if (tmp.size() != 4 && !isAlphaNumeric(tmp)) {
    throw invalid_argument("Broker name must be exactly 4 characters.");
  }
  broker_name = tmp;
}

// get value
string Broker::getName() const {
  return broker_name;
}

// check Numeric characters
bool Broker::isAlphaNumeric(const string& input) {
  int n = input.size();
  if (n != 4) return 0;
  FOR(i, 4) {
    if (!isalnum(input[i])) return 0;
  }
  return 1;
}

// operator
bool Broker::operator==(const Broker& other) const {
  if (broker_name.size() < 4 || other.broker_name.size() < 4)
    return 0;

  FOR(i, 4) {
    if (!CharUtils::equal(broker_name[i], other.broker_name[i])) return 0;
  }
  return 1;
}
bool Broker::operator<(const Broker& other) const {
  if (broker_name.size() < 4 || other.broker_name.size() < 4)
    return 0;

  FOR(i, 4) {
    if (CharUtils::less(broker_name[i], other.broker_name[i]))
      return true;
    else if (CharUtils::greater(broker_name[i], other.broker_name[i]))
      return false;
  }
  return 1;
}
bool Broker::operator>(const Broker& other) const {
  if (broker_name.size() < 4 || other.broker_name.size() < 4)
    return 0;

  FOR(i, 4) {
    if (!CharUtils::greater(broker_name[i], other.broker_name[i])) return 0;
  }
  return 1;
}
