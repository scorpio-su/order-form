#ifndef ORDER_H
#define ORDER_H

#include <string>
using namespace std;

enum class OrderType {
  BUY,
  SELL
};

class Order {
 private:
  OrderType value;

 public:
  // Constructor
  Order();

  // Copy constructor
  Order(const Order& other);

  // Initial constructor
  Order(const string& symbol);
  Order(OrderType v);

  // string to value function
  void String2Value(const string& s);

  // check buy and sell
  bool isBuy() const;
  bool isSell() const;

  // print to string
  string ToString() const;

  // get enum value
  OrderType getvalue() const;

  // operator
  bool operator==(const Order& other) const;

  // Destructor
  ~Order();
};

#endif   // ORDER_H
