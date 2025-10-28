#include "basic.h"

// ----ostream helpers ----
template <class T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& v) {
  for (const auto& x : v) os << x << ' ';
  return os;
}
template std::ostream& operator<<(std::ostream&, const std::vector<int>&);
template std::ostream& operator<<(std::ostream&, const std::vector<std::string>&);

template <class T>
std::ostream& operator<<(std::ostream& os, const std::set<T>& s) {
  for (const auto& x : s) os << x << ' ';
  return os;
}
template std::ostream& operator<<(std::ostream&, const std::set<int>&);
template std::ostream& operator<<(std::ostream&, const std::set<std::string>&);

// ----CharUtils ----
namespace {
inline const std::array<int, 128> initTable() {
  std::array<int, 128> t{};
  t.fill(-1);
  int idx = 0;
  for (char c = '0'; c <= '9'; ++c) t[(int)c] = idx++;
  for (char c = 'A'; c <= 'Z'; ++c) t[(int)c] = idx++;
  for (char c = 'a'; c <= 'z'; ++c) t[(int)c] = idx++;
  return t;
}
const std::array<int, 128> table = initTable();
}   // namespace

int CharUtils::toCharCheck(char ch) {
  unsigned char uc = static_cast<unsigned char>(ch);
  return (uc < table.size()) ? table[uc] : -1;
}

bool CharUtils::less(char a, char b) {
  return toCharCheck(a) < toCharCheck(b);
}
bool CharUtils::equal(char a, char b) {
  return toCharCheck(a) == toCharCheck(b);
}
bool CharUtils::greater(char a, char b) {
  return toCharCheck(a) > toCharCheck(b);
}

std::string CharUtils::stripNonDigits(std::string& s) {
  std::string result;
  result.reserve(s.size());
  for (char c : s) {
    if (std::isalnum(c) || c == '.') result += c;
  }
  return result;
}

std::string CharUtils::stripOnlyDigits(std::string& s) {
  std::string result;
  result.reserve(s.size());
  for (char c : s) {
    if (std::isdigit(c)) result += c;
  }
  return result;
}

std::string CharUtils::stripAlnum(std::string& s) {
  std::string result;
  result.reserve(s.size());
  for (char c : s) {
    if (std::isalnum(c)) result += c;
  }
  return result;
}