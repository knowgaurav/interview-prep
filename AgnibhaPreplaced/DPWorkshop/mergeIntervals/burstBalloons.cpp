#include "bits/stdc++.h"
using namespace std;

class Solution {

  /*
      Time Complexity : O(N*N*N)
      Space Complexity : O(N*N)
  */

private:
  int dp[305][305];

  int solve(int l, int r, vector<int> &nums) {
    if (l > r)
      return 0;
    if (dp[l][r] != -1)
      return dp[l][r];
    int res = 0;

    for (int k = l; k <= r; k++) {
      // this one is the last balloon to burst
      int temp = nums[l - 1] * nums[k] * nums[r + 1] + solve(l, k - 1, nums) +
                 solve(k + 1, r, nums);

      res = max(res, temp);
    }

    return dp[l][r] = res;
  }

public:
  int maxCoins(vector<int> &nums) {
    int n = nums.size();
    nums.insert(nums.begin(), 1);
    nums.insert(nums.end(), 1);
    memset(dp, -1, sizeof(dp));

    return solve(1, n, nums);
  }
};

int main() { return 0; }