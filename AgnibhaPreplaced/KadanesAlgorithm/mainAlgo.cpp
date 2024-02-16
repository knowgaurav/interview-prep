#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  // arr: input array
  // n: size of array
  // Function to find the sum of contiguous subarray with maximum sum.
  long long maxSubarraySum(int arr[], int n) {
    // Your code here
    long long res = -1e18, currSum = 0;

    for (int i = 0; i < n; i++) {
      currSum += arr[i];
      res = max(res, currSum);

      if (currSum < 0) {
        currSum = 0;
      }
    }

    return res;
  }
};

int main() { return 0; }