#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int longestOnes(vector<int> &nums, int k) {
    int res = 0;
    int ones = 0;

    for (int left = 0, right = 0; right < nums.size(); right++) {
      if (nums[right])
        ones++;

      while ((right - left + 1) - ones > k) {
        if (nums[left])
          ones--;
        left++;
      }

      res = max(res, right - left + 1);
    }

    return res;
  }
};

int main() { return 0; }