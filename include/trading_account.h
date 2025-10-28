#ifndef TRADING_ACCOUNT_H
#define TRADING_ACCOUNT_H

#include <string>
using namespace std;

class TradingAccount {
 private:
  int account_id;   // total 7 bits

 public:
  // Default constructor
  TradingAccount();

  // Copy constructor
  TradingAccount(const TradingAccount& other);

  // Initial constructor
  TradingAccount(const string& s_number);
  TradingAccount(const string& broker, const string& s_number);

  // int to 7 bits string
  string ToString() const;

  // get check number
  int GetCheckNumber();

  // make check number
  int MakeCheckNumber(const string& broker, const string& id_6);

  // check number is or not true
  bool isCheck(const string& input);

  // Destructor
  ~TradingAccount();
};

#endif   // TRADING_ACCOUNT_H
