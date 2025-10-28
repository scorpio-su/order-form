#include "orderprice.h"

#include "basic.h"

// Constructor
OrderPrice::OrderPrice() : type(OrderPriceType::MARKET) {
  cout << "Order Price Contructor\n";
}

// copy Constructor
OrderPrice::OrderPrice(const OrderPrice& other) {
  type = other.type;
  cout << "Copy Order Contructor\n";
}

// init constructor
OrderPrice::OrderPrice(const string& input) {
  string tmp = input;
  int n = CharUtils::stripNonDigits(tmp).size();
  if (n == 5 || n == 6 || n == 1) {
    String2Type(input);
  } else {
    throw invalid_argument("Invalid OrderPrice string: " + input);
  }
}
OrderPrice::OrderPrice(OrderPriceType v) : type(v) {}

// string to value function
void OrderPrice::String2Type(const string& s) {
  string lower_s = "";
  for (char c : s) {
    lower_s += tolower(c);
  }

  if (lower_s == "limit" || lower_s == "2") {
    type = OrderPriceType::LIMIT;
  } else if (lower_s == "market" || lower_s == "1") {
    type = OrderPriceType::MARKET;
  } else {
    throw invalid_argument("Invalid OrderPrice string: " + s);
  }
}

// check buy and sell
bool OrderPrice::isLimit() const {
  return type == OrderPriceType::LIMIT;
}
bool OrderPrice::isMarket() const {
  return type == OrderPriceType::MARKET;
}

// print to string
string OrderPrice::ToString() const {
  return (type == OrderPriceType::LIMIT) ? "Limit" : "Market";
}

// get enum value
OrderPriceType OrderPrice::getvalue() const {
  return type;
}

// Destructor
OrderPrice::~OrderPrice() {
  cout << "Order Price Destructor\n";
}