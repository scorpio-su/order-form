#ifndef PRICE_H
#define PRICE_H

#include <string>
using namespace std;

class Price {
 private:
  long price;

 public:
  // Constructor
  Price();

  // Initial constructor
  Price(const long& price_);
  Price(const string& s);

  // Copy constructor
  Price(const Price& other);

  // get value
  long getPrice() const;
  // string to price function
  void Sting2price(const string& s);
  string ToString() const;

  // print
  // void print() const;

  // Destructor
  ~Price();
};

#endif   // PRICE_H
