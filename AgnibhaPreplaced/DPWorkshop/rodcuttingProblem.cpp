#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001][1001];

  int solve(int cutSize, int price[], int rodLen) {
    if (rodLen == 0)
      return 0;
    if (cutSize > rodLen)
      return 0;
    if (dp[cutSize][rodLen] != -1)
      return dp[cutSize][rodLen];

    int cut = 0;
    if (cutSize <= rodLen) {
      cut += price[cutSize - 1] + solve(cutSize, price, rodLen - cutSize);
    }

    int noCut = solve(cutSize + 1, price, rodLen);

    return dp[cutSize][rodLen] = max(cut, noCut);
  }

public:
  int cutRod(int price[], int n) {
    // code here
    memset(dp, -1, sizeof(dp));

    // if rodLen==0, not cuts are required
    for (int i = 0; i <= n; i++) {
      dp[i][0] = 0;
      dp[0][i] = 0;
    }

    for (int cs = 1; cs <= n; cs++) {
      for (int rl = 1; rl <= n; rl++) {
        int cut = 0;
        if (cs <= rl) {
          cut = price[cs - 1] + dp[cs][rl - cs];
        }

        int noCut = dp[cs - 1][rl];

        dp[cs][rl] = max(cut, noCut);
      }
    }

    return dp[n][n];
  }
};

int main() { return 0; }