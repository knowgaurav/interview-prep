#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int longSubarrWthSumDivByK(int arr[], int n, int k) {
    // Complete the function
    unordered_map<int, int> lastSeen;
    int res = 0, currSum = 0;

    for (int i = 0; i < n; i++) {
      currSum += arr[i];

      int rem = currSum < 0 ? ((currSum % k) + k) % k : currSum % k;

      if (rem == 0) {
        res = max(res, i + 1);
      }

      if (lastSeen.count(rem) > 0) {
        res = max(res, i - lastSeen[rem]);
      } else {
        lastSeen[rem] = i;
      }
    }

    return res;
  }
};

int main() { return 0; }