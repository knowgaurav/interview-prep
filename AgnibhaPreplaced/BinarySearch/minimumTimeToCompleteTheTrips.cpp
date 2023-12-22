#include "bits/stdc++.h"
using namespace std;

// Brute Force
class Solution {
public:
  typedef long long ll;

  long long minimumTime(vector<int> &time, int totalTrips) {
    ll minTime = 1,
       maxTime = *min_element(begin(time), end(time)) * 1LL * totalTrips;

    for (ll i = minTime; i <= maxTime; i++) {
      int trips = 0;

      for (int &t : time) {
        trips += (i / t);
      }

      if (trips >= totalTrips) {
        return i;
      }
    }

    return -1;
  }
};

// Optimal Solution
class Solution {
private:
  /*
      Time Complexity : O(logN)
      Space Complexity : O(1)
  */

  typedef long long ll;

  bool isPossible(ll limit, vector<int> &time, int totalTrips) {
    ll trips = 0;

    for (int t : time) {
      trips += (limit / t);
    }

    return trips >= totalTrips;
  }

public:
  long long minimumTime(vector<int> &time, int totalTrips) {
    ll l = 0, h = *max_element(begin(time), end(time)) * 1LL * totalTrips;

    ll res = 0;

    while (l <= h) {
      ll m = l + (h - l) / 2;

      if (isPossible(m, time, totalTrips)) {
        res = m;
        h = m - 1;
      } else {
        l = m + 1;
      }
    }

    return res;
  }
};

int main() { return 0; }