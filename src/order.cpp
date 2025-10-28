#include "order.h"

#include "basic.h"

// Constructor
Order::Order() : value(OrderType::BUY) {
  cout << "Order Contructor\n";
}

Order::Order(const Order& other) {
  value = other.value;
  cout << "Copy Order Contructor\n";
}

// init constructor
Order::Order(OrderType v) : value(v) {}
Order::Order(const string& symbol) {
  string tmp = symbol;
  int n = CharUtils::stripNonDigits(tmp).size();
  if (n == 3 || n == 4 || n == 1) {
    String2Value(tmp);
  } else {
    throw invalid_argument("Invalid Order string: " + symbol);
  }
}

// string to value function
void Order::String2Value(const string& s) {
  string lower_s = "";
  for (char c : s) {
    lower_s += tolower(c);
  }

  if (lower_s == "buy" || lower_s == "b") {
    value = OrderType::BUY;
  } else if (lower_s == "sell" || lower_s == "s") {
    value = OrderType::SELL;
  } else {
    throw invalid_argument("Invalid OrderSide string: " + s);
  }
}

// check buy and sell
bool Order::isBuy() const {
  return value == OrderType::BUY;
}
bool Order::isSell() const {
  return value == OrderType::SELL;
}

// print to string
string Order::ToString() const {
  return (value == OrderType::BUY) ? "Buy" : "Sell";
}

// get enum value
OrderType Order::getvalue() const {
  return value;
}

// operator
bool Order::operator==(const Order& other) const {
  return value == other.value;
}

// Destructor
Order::~Order() {
  cout << "Order Destructor\n";
}