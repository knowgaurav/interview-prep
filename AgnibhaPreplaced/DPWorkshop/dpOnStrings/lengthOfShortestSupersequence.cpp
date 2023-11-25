#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int lcs(string s1, string s2, int m, int n) {
    int dp[m + 1][n + 1];
    memset(dp, 0, sizeof(dp));

    for (int i = 1; i <= m; i++) {
      for (int j = 1; j <= n; j++) {
        if (s1[i - 1] == s2[j - 1]) {
          dp[i][j] = 1 + dp[i - 1][j - 1];
        } else {
          dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
      }
    }

    return dp[m][n];
  }

public:
  // Function to find length of shortest common supersequence of two strings.
  int shortestCommonSupersequence(string X, string Y, int m, int n) {
    // code here
    return (m + n) - lcs(X, Y, m, n);
  }
};

class Solution {
public:
  int longestCommonSubsequence(string text1, string text2) {
    int m = text1.size(), n = text2.size();
    int dp[m + 1][n + 1];
    memset(dp, 0, sizeof(dp));

    for (int i = 1; i <= m; i++) {
      for (int j = 1; j <= n; j++) {
        if (text1[i - 1] == text2[j - 1]) {
          dp[i][j] = 1 + dp[i - 1][j - 1];
        } else {
          dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
      }
    }

    int i = m, j = n;
    string res = "";

    while (i > 0 && j > 0) {
      if (text1[i - 1] == text2[j - 1]) {
        res.push_back(text1[i - 1]);
        i--;
        j--;
      } else {
        if (dp[i - 1][j] > dp[i][j - 1])
          i--;
        else
          j--;
      }
    }

    reverse(begin(res), end(res));
    cout << res << endl;

    return dp[m][n];
  }
};

int main() { return 0; }