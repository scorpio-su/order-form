#ifndef STOCK_H
#define STOCK_H

#include <array>
#include <string>
using namespace std;

class Stock {
 private:
  array<char, 6> code;

 public:
  // Default constructor
  Stock();

  // Copy constructor
  Stock(const Stock& other);

  // Initial constructor
  Stock(const string& symbol);

  // array to string function
  string ToString() const;

  // print
  //  void print() const;

  // operator
  bool operator==(const Stock& other) const;
  bool operator<(const Stock& other) const;
  bool operator>(const Stock& other) const;

  // Destructor
  ~Stock();
};

#endif   // STOCK_H
