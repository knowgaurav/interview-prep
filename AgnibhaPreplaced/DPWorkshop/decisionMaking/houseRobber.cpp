#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[101];

  int solve(int i, vector<int> &nums) {
    if (i >= nums.size())
      return 0;
    if (dp[i] != -1)
      return dp[i];

    int robCurrent = nums[i] + solve(i + 2, nums);
    int robNext = solve(i + 1, nums);

    return dp[i] = max(robCurrent, robNext);
  }

public:
  int rob(vector<int> &nums) {
    memset(dp, -1, sizeof(dp));
    return solve(0, nums);
  }
};

int main() { return 0; }