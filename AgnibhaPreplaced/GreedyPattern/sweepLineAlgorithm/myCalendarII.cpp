#include "bits/stdc++.h"
using namespace std;

class MyCalendarTwo {
private:
  map<int, int> calender;

public:
  MyCalendarTwo() {}

  bool book(int start, int end) {
    calender[start]++;
    calender[end]--;

    int bookings = 0;

    for (auto &[time, val] : calender) {
      bookings += val;

      if (bookings > 2) {
        calender[start]--;
        calender[end]++;
        return false;
      }
    }

    return true;
  }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(start,end);
 */

int main() { return 0; }