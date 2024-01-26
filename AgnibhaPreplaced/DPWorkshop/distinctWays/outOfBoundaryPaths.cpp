#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int m, n;
  vector<pair<int, int>> dirc = {{+1, 0}, {-1, 0}, {0, +1}, {0, -1}};
  const int mod = 1e9 + 7;
  int dp[51][51][51];

  int solve(int i, int j, int moves) {
    if (i < 0 || i >= m || j < 0 || j >= n)
      return 1;
    if (moves == 0)
      return 0;
    if (dp[i][j][moves] != -1)
      return dp[i][j][moves];

    int res = 0;

    for (auto &dir : dirc) {
      int adjI = i + dir.first;
      int adjJ = j + dir.second;

      res = (res + solve(adjI, adjJ, moves - 1)) % mod;
    }

    return dp[i][j][moves] = res % mod;
  }

public:
  int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
    this->m = m;
    this->n = n;
    memset(dp, -1, sizeof(dp));

    return solve(startRow, startColumn, maxMove);
  }
};

int main() { return 0; }