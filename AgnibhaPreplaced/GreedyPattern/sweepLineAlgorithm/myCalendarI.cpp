#include "bits/stdc++.h"
using namespace std;

class MyCalendar {
private:
  map<int, int> bookings;

public:
  MyCalendar() {}

  bool book(int start, int end) {
    bookings[start]++;
    bookings[end]--;

    int total = 0;

    for (auto &[time, val] : bookings) {
      total += val;

      if (total > 1) {
        bookings[start]--;
        bookings[end]++;
        return false;
      }
    }

    return true;
  }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(start,end);
 */

int main() { return 0; }