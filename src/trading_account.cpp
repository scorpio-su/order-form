#include "trading_account.h"

#include "basic.h"

// Constructor
TradingAccount::TradingAccount() : account_id(0) {
  cout << "Trading Account Contructor\n";
}

// Copy constructor
TradingAccount::TradingAccount(const TradingAccount& other) {
  account_id = other.account_id;
  cout << "Copy Constructor Called\n";
}

// Initial constructor
// not broker
TradingAccount::TradingAccount(const string& s_number) {
  string tmp = s_number;
  tmp = CharUtils::stripOnlyDigits(tmp);

  int n = tmp.size();
  if (n != 7) {
    throw invalid_argument("Trading Account must be 7 digits when broker is not provided.");
  }
  account_id = stoi(s_number);
}

// need to broker
TradingAccount::TradingAccount(const string& broker, const string& s_number) {
  int n = s_number.size();
  if (n == 6) {
    // auto-generate check digit then verify
    int check_number = MakeCheckNumber(broker, s_number);
    string full_id = s_number + char(check_number + '0');
    account_id = stoi(full_id);
    return;
  }

  if (n == 7) {
    // set, then verify against broker
    account_id = stoi(s_number);
    if (!isCheck(broker))
      throw std::invalid_argument("Provided 7-digit account failed verification.");
    return;
  }

  throw std::invalid_argument("Account must be 6 or 7 digits when broker is provided.");
}

// int to 7 bits string
string TradingAccount::ToString() const {
  string result{""}, num_string = to_string(account_id);
  int t = 7 - num_string.length();
  while (t--) result += '0';
  result += num_string;
  return result;
  // return std::format("{:0>7}", number);
}

// get check number
int TradingAccount::GetCheckNumber() {
  return ToString()[6] - '0';
}

// make check number
int TradingAccount::MakeCheckNumber(const string& broker, const string& id_6) {
  int result{};
  string tmp_str = broker + id_6;
  int w[] = {1, 3, 7, 1, 3, 7, 1, 3, 7, 1};
  FOR(i, 10) {
    result += (CharUtils::toCharCheck(tmp_str[i]) * w[i]);
  }

  return (10 - (result % 10)) % 10;
}

// check number is or not true
bool TradingAccount::isCheck(const string& input_broker) {
  string ss = ToString();
  return GetCheckNumber() == MakeCheckNumber(input_broker, ss.substr(0, 6));
}

// Destructor
TradingAccount::~TradingAccount() {
  cout << "Trading Account Destructor\n";
}
