#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  bool isPossible(int limit, vector<int> &bloomDay, int m, int k) {
    int count = 0, currCount = 0;

    for (int i = 0; i < bloomDay.size(); i++) {
      if (i > 0 && bloomDay[i] > limit && bloomDay[i - 1] <= limit) {
        currCount = 0;
      } else if (bloomDay[i] <= limit) {
        currCount++;
      }

      if (currCount == k) {
        count++;
        currCount = 0;
      }
    }

    return count >= m;
  }

  int minDays(vector<int> &bloomDay, int m, int k) {
    int l = 0, r = *max_element(bloomDay.begin(), bloomDay.end());
    int res = -1;

    while (l <= r) {
      int mid = l + (r - l) / 2;

      if (isPossible(mid, bloomDay, m, k)) {
        res = mid;
        r = mid - 1;
      } else {
        l = mid + 1;
      }
    }

    return res;
  }
};

int main() { return 0; }