#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int noOfSubarraysWithKOddNums(vector<int> &nums, int k) {
    int evens = 0;
    int res = 0;

    for (int start = 0, end = 0; end < nums.size(); end++) {
      if (nums[end] % 2 == 0)
        evens++;

      // size-evens>k
      while ((end - start + 1) - evens > k) {
        if (nums[start] % 2 == 0)
          evens--;
        start++;
      }

      res += (end - start + 1);
    }

    return res;
  }

public:
  int numberOfSubarrays(vector<int> &nums, int k) {
    return noOfSubarraysWithKOddNums(nums, k) -
           noOfSubarraysWithKOddNums(nums, k - 1);
  }
};

int main() { return 0; }