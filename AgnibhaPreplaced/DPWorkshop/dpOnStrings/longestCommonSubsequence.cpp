#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001][1001];

  int solve(string &text1, string &text2, int m, int n) {
    if (m == 0 || n == 0)
      return 0;
    if (dp[m][n] != -1)
      return dp[m][n];

    if (text1[m - 1] == text2[n - 1]) {
      return 1 + solve(text1, text2, m - 1, n - 1);
    }

    return dp[m][n] = max(solve(text1, text2, m - 1, n),
                          solve(text1, text2, m, n - 1));
  }

public:
  int longestCommonSubsequence(string text1, string text2) {
    memset(dp, -1, sizeof(dp));
    int m = text1.size(), n = text2.size();

    return solve(text1, text2, m, n);
  }
};

int main() { return 0; }

// GFG Solution : Both Top-down & Bottom-up

class Solution {
private:
  int dp[1001][1001];

  int solve(int n, int m, string &s1, string &s2) {
    if (n == 0 || m == 0)
      return 0;
    if (dp[n][m] != -1)
      return dp[n][m];

    if (s1[n - 1] == s2[m - 1])
      return dp[n][m] = 1 + solve(n - 1, m - 1, s1, s2);
    else
      return dp[n][m] = max(solve(n - 1, m, s1, s2), solve(n, m - 1, s1, s2));
  }

public:
  // Function to find the length of longest common subsequence in two strings.
  int lcs(int n, int m, string s1, string s2) {
    // your code here
    memset(dp, -1, sizeof(dp));

    for (int i = 0; i <= n; i++)
      dp[i][0] = 0;
    for (int j = 0; j <= m; j++)
      dp[0][j] = 0;

    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= m; j++) {
        if (s1[i - 1] == s2[j - 1]) {
          dp[i][j] = 1 + dp[i - 1][j - 1];
        } else {
          dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
      }
    }

    return dp[n][m];
  }
};
