#include "bits/stdc++.h"
using namespace std;

class Solution {
  int dp[10000];
  int n;

  int solve(int level) {
    if (level > n)
      return 0;
    if (level == n)
      return 1;
    if (dp[level] != -1)
      return dp[level];

    int res = 0;

    for (int step = 1; step <= 2; step++) {
      if (level + step <= n) {
        int ways = solve(level + step);
        res += ways;
      }
    }

    return dp[level] = res;
  }

public:
  int climbStairs(int n) {
    //  Code here
    this->n = n;
    memset(dp, -1, sizeof(dp));
    return solve(0);
  }
};

int main() { return 0; }