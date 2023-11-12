#include "bits/stdc++.h"
using namespace std;

// Top-down approach

class Solution {
private:
  vector<vector<int>> dp;
  int m, n;

  int solve(int m, int n, vector<vector<int>> &grid) {
    if (m < 0 || n < 0)
      return INT_MAX;
    if (m == 0 && n == 0)
      return dp[0][0] = grid[0][0];
    if (dp[m][n] != -1)
      return dp[m][n];

    int up = solve(m - 1, n, grid);
    int left = solve(m, n - 1, grid);

    return dp[m][n] = min(up, left) + grid[m][n];
  }

public:
  int minPathSum(vector<vector<int>> &grid) {
    m = grid.size(), n = grid[0].size();
    dp.resize(m, vector<int>(n, -1));

    solve(m - 1, n - 1, grid);

    return dp[m - 1][n - 1];
  }
};

// Bottom-up approach

class Solution {
public:
  int minPathSum(vector<vector<int>> &grid) {
    int m = grid.size(), n = grid[0].size();
    vector<vector<int>> dp(m, vector<int>(n, INT_MAX));
    dp[0][0] = grid[0][0];

    for (int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++) {
        if (i == 0 && j == 0)
          continue;

        int left = INT_MAX, up = INT_MAX;

        if (j - 1 >= 0)
          left = dp[i][j - 1];
        if (i - 1 >= 0)
          up = dp[i - 1][j];

        dp[i][j] = min(left, up) + grid[i][j];
      }
    }

    return dp[m - 1][n - 1];
  }
};

int main() { return 0; }