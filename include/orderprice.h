#ifndef ORDERPRICE_H
#define ORDERPRICE_H

#include <string>
using namespace std;

enum class OrderPriceType {
  MARKET,
  LIMIT
};

class OrderPrice {
 private:
  OrderPriceType type;

 public:
  // Constructor
  OrderPrice();

  // Copy constructor
  OrderPrice(const OrderPrice& other);

  // Initial constructor
  OrderPrice(const string& input);
  OrderPrice(OrderPriceType v);

  // string to value function
  void String2Type(const string& s);

  // check market and limit
  bool isMarket() const;
  bool isLimit() const;

  // print to string
  string ToString() const;

  // get enum value
  OrderPriceType getvalue() const;

  // Destructor
  ~OrderPrice();
};

#endif   // PRICETYPE_H
