#include "bits/stdc++.h"
using namespace std;

// Top-down approach

class Solution {
private:
  int m, n;
  int dp[101][101];

  int solve(int i, int j) {
    if (i == 0 && j == 0)
      return 1;
    if (dp[i][j] != -1)
      return dp[i][j] = dp[i][j];

    int left = 0, up = 0;
    if (i - 1 >= 0)
      up = solve(i - 1, j);
    if (j - 1 >= 0)
      left = solve(i, j - 1);

    return dp[i][j] = up + left;
  }

public:
  int uniquePaths(int m, int n) {
    this->m = m, this->n = n;
    memset(dp, -1, sizeof(dp));

    return solve(m - 1, n - 1);
  }
};

// Bottom-up approach

class Solution {
public:
  int uniquePaths(int m, int n) {
    vector<vector<int>> dp(m, vector<int>(n, 1));

    for (int i = 1; i < m; i++) {
      for (int j = 1; j < n; j++) {
        int left = dp[i][j - 1];
        int up = dp[i - 1][j];

        dp[i][j] = left + up;
      }
    }

    return dp[m - 1][n - 1];
  }
};

int main() { return 0; }