#include "stock.h"

#include "basic.h"

//  Constructor
Stock::Stock() : code() {
  cout << "Stock Contructor\n";
}

// Copy constructor
Stock::Stock(const Stock& other) {
  code = other.code;
}

// Initial constructor
Stock::Stock(const string& symbol) {
  string tmp = symbol;
  tmp = CharUtils::stripAlnum(tmp);
  int n = tmp.length();
  if (n > 6) {
    throw invalid_argument("Stock code must be exactly 6 characters.");
  }
  int i{};
  for (char c : tmp) {
    code[i++] = c;
  }
}

// array to string function
string Stock::ToString() const {
  string result;
  result.reserve(6);
  for (char c : code) {
    result.push_back(c);
  }
  return result;
}

// print
//  void Stock::print() const {
//    string s_print;
//    for (char c : code) {
//      s_print += c;
//    }
//    cout << "Stock code: " << s_print << endl;
//  }

// operator
bool Stock::operator==(const Stock& other) const {
  FOR(i, 6) {
    if (!CharUtils::equal(code[i], other.code[i])) return 0;
  }
  return 1;
}

bool Stock::operator<(const Stock& other) const {
  FOR(i, 6) {
    if (!CharUtils::less(code[i], other.code[i])) return 0;
  }
  return 1;
}
bool Stock::operator>(const Stock& other) const {
  FOR(i, 6) {
    if (!CharUtils::greater(code[i], other.code[i])) return 0;
  }
  return 1;
}
// Destructor
Stock::~Stock() {
  cout << "Stock Destructor\n";
}
