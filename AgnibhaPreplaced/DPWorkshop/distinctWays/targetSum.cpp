#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[21][2001];

  int solve(int idx, int currSum, vector<int> &nums, int target) {
    if (idx < 0) {
      if (currSum == target)
        return 1;
      else
        return 0;
    }

    if (dp[idx][currSum + 1000] != -1)
      return dp[idx][currSum + 1000];

    int add = solve(idx - 1, currSum + nums[idx], nums, target);
    int sub = solve(idx - 1, currSum - nums[idx], nums, target);

    return dp[idx][currSum + 1000] = add + sub;
  }

public:
  int findTargetSumWays(vector<int> &nums, int target) {
    int n = nums.size();
    memset(dp, -1, sizeof(dp));
    return solve(n - 1, 0, nums, target);
  }
};

int main() { return 0; }