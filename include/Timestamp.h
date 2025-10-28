#ifndef TIMESTAMP_H
#define TIMESTAMP_H

#include <string>
using namespace std;

class Timestamp {
 private:
  int hours, minutes, seconds, ms;

 public:
  // Default constructor
  Timestamp();

  // Copy constructor
  Timestamp(const Timestamp& other);

  // Initial constructor
  Timestamp(const string& s_Timestamp);

  // bool Timestamp format
  bool IsFormat(int hr, int min, int sec, int mss);
  bool TimeFormat(const string& text);

  // output HHMMSSmmm  string
  string ToString() const;

  // Destructor
  ~Timestamp();
};

#endif   // TIME_H
