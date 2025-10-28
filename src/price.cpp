#include "price.h"

#include "basic.h"

// constructor
Price::Price() : price(0) {   // init 0
  cout << "Price Contructor\n";
}

// Copy constructor
Price::Price(const Price& other) {
  price = other.price;
  cout << "Copy Constructor Called\n";
}

// Initial constructor
Price::Price(const long& price_) : price(price_) {
}
Price::Price(const string& s) {
  if (s.empty()) {
    throw invalid_argument("Price string cannot be empty");
  }
  string tmp = s;
  tmp = CharUtils::stripNonDigits(tmp);

  if (tmp.empty()) {
    throw invalid_argument("Invalid price string: " + s);
  }

  Sting2price(s);
}

// string to price function
void Price::Sting2price(const string& s) {
  size_t dotPos = s.find('.');

  string integerPart = s.substr(0, dotPos);
  string decimalPart = (dotPos != string::npos) ? s.substr(dotPos + 1) : "";

  while (decimalPart.length() < 4) {
    decimalPart += '0';
  }
  if (decimalPart.length() > 4) {
    decimalPart = decimalPart.substr(0, 4);
  }

  price = stol(integerPart + decimalPart);
}

// price to string function
string Price::ToString() const {
  int num = 10000;
  long integer = price / num;
  long decimal = price % num;
  return to_string(integer) + '.' + to_string(decimal);
}

// // print
// void Price::print() const {
//   cout << "Price:";
//   cout << fixed << setprecision(4) << (price / 10000.0) << endl;
// }

// get value
long Price::getPrice() const {
  return price;
}

// Destructor
Price::~Price() {
  cout << "Price Destructor\n";
}
