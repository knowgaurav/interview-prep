#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  string shortestCommonSupersequence(string str1, string str2) {
    int m = str1.length(), n = str2.length();
    int dp[m + 1][n + 1];
    memset(dp, 0, sizeof(dp));

    for (int i = 1; i <= m; i++) {
      for (int j = 1; j <= n; j++) {
        if (str1[i - 1] == str2[j - 1]) {
          dp[i][j] = 1 + dp[i - 1][j - 1];
        } else {
          dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
      }
    }

    string res = "";
    int i = m, j = n;

    while (i > 0 && j > 0) {
      if (str1[i - 1] == str2[j - 1]) {
        res.push_back(str1[i - 1]);
        i--;
        j--;
      } else {
        if (dp[i][j - 1] > dp[i - 1][j]) {
          res.push_back(str2[j - 1]);
          j--;
        } else {
          res.push_back(str1[i - 1]);
          i--;
        }
      }
    }

    while (i > 0) {
      res.push_back(str1[i - 1]);
      i--;
    }

    while (j > 0) {
      res.push_back(str2[j - 1]);
      j--;
    }

    reverse(res.begin(), res.end());
    return res;
  }
};

int main() { return 0; }

// Top-Down
class Solution {
private:
  int dp[101][101];
  int lcs(string X, string Y, int m, int n) {
    if (m == 0 || n == 0)
      return 0;
    if (dp[m][n] != -1)
      return dp[m][n];

    if (X[m - 1] == Y[n - 1])
      return dp[m][n] = 1 + lcs(X, Y, m - 1, n - 1);
    else
      return dp[m][n] = max(lcs(X, Y, m - 1, n), lcs(X, Y, m, n - 1));
  }

public:
  // Function to find length of shortest common supersequence of two strings.
  int shortestCommonSupersequence(string X, string Y, int m, int n) {
    // code here
    memset(dp, -1, sizeof(dp));
    return (m + n - lcs(X, Y, m, n));
  }
};