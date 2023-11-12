#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001];

  int solve(int idx, vector<int> &cost) {
    if (idx > cost.size())
      return INT_MAX;
    if (idx == cost.size())
      return 0;
    if (dp[idx] != -1)
      return dp[idx];

    int oneStep = solve(idx + 1, cost);
    int twoSteps = solve(idx + 2, cost);

    return dp[idx] = min(oneStep, twoSteps) + cost[idx];
  }

public:
  int minCostClimbingStairs(vector<int> &cost) {
    memset(dp, -1, sizeof(dp));
    solve(0, cost);

    return min(dp[0], dp[1]);
  }
};

int main() { return 0; }