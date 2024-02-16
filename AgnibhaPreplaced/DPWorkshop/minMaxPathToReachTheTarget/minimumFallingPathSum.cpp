#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int minFallingPathSum(vector<vector<int>> &matrix) {
    int n = matrix.size();
    vector<vector<int>> dp(n, vector<int>(n, INT_MAX));

    for (int j = 0; j < n; j++)
      dp[0][j] = matrix[0][j];

    for (int i = 1; i < n; i++) {
      for (int j = 0; j < n; j++) {
        int up, leftD, rightD;
        up = leftD = rightD = INT_MAX;

        if (i - 1 >= 0)
          up = dp[i - 1][j];
        if (i - 1 >= 0 && j - 1 >= 0)
          leftD = dp[i - 1][j - 1];
        if (i - 1 >= 0 && j + 1 < n)
          rightD = dp[i - 1][j + 1];

        dp[i][j] = min(up, min(leftD, rightD)) + matrix[i][j];
      }
    }

    int res = INT_MAX;

    for (int j = 0; j < n; j++)
      res = min(res, dp[n - 1][j]);

    return res;
  }
};

int main() { return 0; }