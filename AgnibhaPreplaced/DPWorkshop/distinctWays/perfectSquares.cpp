#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[10001];
  int solve(int n) {
    if (n == 0)
      return 0;
    if (dp[n] != -1)
      return dp[n];

    int res = INT_MAX;

    for (int i = 1; i * i <= n; i++) {
      if (i * i <= n) {
        res = min(res, 1 + solve(n - (i * i)));
      }
    }

    return dp[n] = res;
  }

public:
  int numSquares(int n) {
    vector<int> dp(n + 1, INT_MAX);
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
      for (int j = 1; j * j <= i; j++) {
        if (j * j <= i)
          dp[i] = min(dp[i], 1 + dp[i - (j * j)]);
      }
    }

    return dp[n];
  }
};

int main() { return 0; }