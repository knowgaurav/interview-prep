#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  typedef long long ll;

  bool isPossible(int limit, vector<int> &piles, int h) {
    ll timeTaken = 0;

    for (int &b : piles) {
      timeTaken += ceil(b / (limit * 1.0));
    }

    return timeTaken <= h;
  }

public:
  int minEatingSpeed(vector<int> &piles, int h) {
    int l = 1, r = (int)1e9;
    int res = 0;

    while (l <= r) {
      int m = l + (r - l) / 2;

      if (isPossible(m, piles, h)) {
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