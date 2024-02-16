#include "bits/stdc++.h"
using namespace std;

class Solution {
  typedef long long ll;

  bool isPossible(ll limit, int arr[], int n, int k) {
    ll count = 1, currTime = 0;

    for (int i = 0; i < n; i++) {
      currTime += arr[i];

      if (currTime > limit) {
        count++;
        currTime = arr[i];
      }
    }

    return count <= k;
  }

  bool check(int mid) {
    int last_painter_time_left = 0;
    int num_painter_spawned = 0;

    for (int i = 0; i < n; i++) {
      if (last_painter_time_left >= arr[i]) {
        last_painter_time_left -= arr[i];
      } else {
        num_painter_spawned++;
        if (num_painter_spawned > k) {
          return false;
        }

        last_painter_time_left = mid;
        if (last_painter_time_left >= arr[i]) {
          last_painter_time_left -= arr[i];
        } else {
          return false;
        }
      }
    }
    return true;
  }

public:
  long long minTime(int arr[], int n, int k) {
    // code here
    // return minimum time
    ll l = INT_MIN, r = 0;

    for (int i = 0; i < n; i++) {
      l = max(l, (ll)arr[i]);
      r += arr[i];
    }

    ll res = -1;

    while (l <= r) {
      ll m = (l + (r - l) / 2);

      if (isPossible(m, arr, n, k)) {
        res = m;
        r = m - 1;
      } else {
        l = m + 1;
      }
    }

    return res;
  }
};

int main() { return 0; }