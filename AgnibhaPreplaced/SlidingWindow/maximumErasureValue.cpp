#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int maximumUniqueSubarray(vector<int> &nums) {
    unordered_map<int, int> freq;
    int res = 0, currSum = 0;

    for (int start = 0, end = 0; end < nums.size(); end++) {
      currSum += nums[end];
      freq[nums[end]]++;

      while (freq[nums[end]] > 1) {
        currSum -= nums[start];

        if (freq[nums[start]] == 1)
          freq.erase(nums[start]);
        else
          freq[nums[start]]--;

        start++;
      }

      res = max(res, currSum);
    }

    return res;
  }
};

int main() { return 0; }