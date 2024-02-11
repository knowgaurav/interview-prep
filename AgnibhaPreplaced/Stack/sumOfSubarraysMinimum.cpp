#include "bits/stdc++.h"
using namespace std;

// Brute Force

class Solution {
public:
  int sumSubarrayMins(vector<int> &arr) {
    int res = 0;
    int n = arr.size();
    const int mod = 1e9 + 7;

    for (int i = 0; i < n; i++) {
      int minEle = INT_MAX;
      for (int j = i; j < n; j++) {
        minEle = min(minEle, arr[j]);
        res = (res + minEle) % mod;
      }
    }

    return res;
  }
};

int main() { return 0; }