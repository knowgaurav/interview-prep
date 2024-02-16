#include "bits/stdc++.h"
using namespace std;

class MyCalendarThree {
private:
  map<int, int> calendar;

public:
  MyCalendarThree() {}

  int book(int startTime, int endTime) {
    calendar[startTime]++;
    calendar[endTime]--;

    int bookings = 0, currB = 0;

    for (auto &[time, val] : calendar) {
      currB += val;
      bookings = max(bookings, currB);
    }

    return bookings;
  }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */

int main() { return 0; }