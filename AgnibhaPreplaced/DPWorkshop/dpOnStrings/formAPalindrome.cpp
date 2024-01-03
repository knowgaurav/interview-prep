#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int findMinInsertions(string S) {
    // code here
    int n = S.length();
    int dp[501][501];
    string T = S;
    reverse(S.begin(), S.end());

    for (int i = 0; i <= n; i++)
      dp[i][0] = 0;
    for (int j = 0; j <= n; j++)
      dp[0][j] = 0;

    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        if (S[i - 1] == T[j - 1])
          dp[i][j] = 1 + dp[i - 1][j - 1];
        else
          dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
      }
    }

    return n - dp[n][n];
  }
};

int main() { return 0; }