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

    // Exclude
    int res = solve(idx + 1, prev, nums);

    // Include
    if (prev == -1 || nums[prev] < nums[idx]) {
      res = max(res, 1 + solve(idx + 1, idx, nums));
    }

    return dp[idx][prev + 1] = res;
  }

public:
  int lengthOfLIS(vector<int> &nums) {
    memset(dp, -1, sizeof(dp));
    return solve(0, -1, nums);
  }
};

int main() { return 0; }