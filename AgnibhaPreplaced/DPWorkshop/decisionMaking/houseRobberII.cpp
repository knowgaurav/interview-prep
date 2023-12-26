#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int n;
  int dp[101];

  int houseRobber(int l, int r, vector<int> &nums) {
    dp[n] = 0;

    for (int i = r; i >= l; i--) {
      int takeCurrent = nums[i];
      if (i + 2 <= n) {
        takeCurrent += dp[i + 2];
      }

      int takeNext = dp[i + 1];

      dp[i] = max(takeCurrent, takeNext);
    }

    return dp[l];
  }

public:
  int rob(vector<int> &nums) {
    n = nums.size();

    if (n == 1)
      return nums[0];

    int startFrom0 = houseRobber(0, n - 2, nums);
    int startFrom1 = houseRobber(1, n - 1, nums);

    return max(startFrom0, startFrom1);
  }
};

int main() { return 0; }