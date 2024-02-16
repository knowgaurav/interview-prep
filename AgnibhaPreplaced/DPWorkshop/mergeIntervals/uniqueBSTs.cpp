#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[20];

  int solve(int n) {
    if (n == 0 || n == 1)
      return 1;
    if (n == 2)
      return 2;

    if (dp[n] != -1)
      return dp[n];

    int res = 0;

    for (int i = 1; i <= n; i++) {
      res += (solve(i - 1) * solve(n - i));
    }

    return dp[n] = res;
  }

public:
  int numTrees(int n) {
    memset(dp, -1, sizeof(dp));
    return solve(n);
  }
};

int main() { return 0; }