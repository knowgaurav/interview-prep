#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[2501][2502];
  int solve(int idx, int prev, vector<int> &nums) {
    if (idx == nums.size())
      return 0;
    if (dp[idx][prev + 1] != -1)
      return dp[idx][prev + 1];

    int res = 0;

    // pick
    if (prev == -1 || nums[prev] < nums[idx]) {
      res = 1 + solve(idx + 1, idx, nums);
    }

    // not pick
    res = max(res, solve(idx + 1, prev, nums));

    return dp[idx][prev + 1] = res;
  }

public:
  int lengthOfLIS(vector<int> &nums) {
    memset(dp, -1, sizeof(dp));
    return solve(0, -1, nums);
  }
};

// Bottom Up

class Solution {

  /*
      Time Complexity : O(N^2)
      Space Complexity : O(N)
  */

public:
  int lengthOfLIS(vector<int> &nums) {
    int n = nums.size();
    vector<int> dp(2501, 1);

    int res = 0;

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < i; j++) {
        if (nums[j] < nums[i]) {
          dp[i] = max(dp[i], dp[j] + 1);
        }
      }

      res = max(res, dp[i]);
    }

    return res;
  }
};

// Patience Sorting

class Solution {
public:
  int lengthOfLIS(vector<int> &nums) {
    vector<int> sorted;

    for (int i = 0; i < nums.size(); i++) {
      auto it = lower_bound(begin(sorted), end(sorted), nums[i]);

      if (it == end(sorted)) {
        sorted.push_back(nums[i]);
      } else {
        sorted[it - begin(sorted)] = nums[i];
        // *it = nums[i];
      }
    }

    return sorted.size();
  }
};

int main() { return 0; }