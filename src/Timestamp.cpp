#include "Timestamp.h"

#include "basic.h"

// Default constructor
Timestamp::Timestamp() : hours(0), minutes(0), seconds(0), ms(0) {
  cout << "Timestamp Destructor\n";
}

// Copy constructor
Timestamp::Timestamp(const Timestamp& other) : hours(other.hours), minutes(other.minutes), seconds(other.seconds), ms(other.ms) {
}

// Initial constructor
Timestamp::Timestamp(const string& s_Timestamp) {
  if (!TimeFormat(s_Timestamp)) {
    throw invalid_argument("invalid HHMMSSmmm string");
  }
}

bool Timestamp::IsFormat(int hr, int min, int sec, int mss) {
  return hr >= 0 && hr <= 23 &&
         min >= 0 && min <= 59 &&
         sec >= 0 && sec <= 59 &&
         mss >= 0 && mss <= 999;
}

// bool Timestamp format
bool Timestamp::TimeFormat(const string& text) {
  string tmp = text;
  tmp = CharUtils::stripOnlyDigits(tmp);
  if (tmp.size() != 9) return false;
  for (char c : tmp) {
    if (c < '0' || c > '9') return false;
  }
  int hour = (tmp[0] - '0') * 10 + (tmp[1] - '0');
  int minute = (tmp[2] - '0') * 10 + (tmp[3] - '0');
  int second = (tmp[4] - '0') * 10 + (tmp[5] - '0');
  int milli = (tmp[6] - '0') * 100 + (tmp[7] - '0') * 10 + (tmp[8] - '0');

  if (!IsFormat(hour, minute, second, milli)) return false;

  hours = hour;
  minutes = minute;
  seconds = second;
  ms = milli;

  return true;
}

// output HHMMSSmmm  string
string Timestamp::ToString() const {
  string result;
  // hr 2, min 2, s 2, mm 3
  result += (hours / 10) + '0';
  result += (hours % 10) + '0';

  result += (minutes / 10) + '0';
  result += (minutes % 10) + '0';

  result += (seconds / 10) + '0';
  result += (seconds % 10) + '0';

  result += (ms / 100) + '0';
  result += ((ms / 10) % 10) + '0';
  result += (ms % 10) + '0';

  return result;
}
// Destructor
Timestamp::~Timestamp() {
  cout << "Timestamp Destructor\n";
}
