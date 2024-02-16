#include "bits/stdc++.h"
using namespace std;

// Not Accepted
class Solution {
private:
  int dp[2001][2001];

  bool isPalindrome(int i, int j, string &s) {
    while (i < j) {
      if (s[i++] != s[j--])
        return false;
    }

    return true;
  }

  int solve(int i, int j, string &s) {
    if (i >= j)
      return 0;
    if (dp[i][j] != -1)
      return dp[i][j];
    if (isPalindrome(i, j, s))
      return dp[i][j] = 0;

    int res = 1e9;

    for (int k = i; k < j; k++) {
      int temp = 1;

      if (dp[i][k] != -1)
        temp += dp[i][k];
      else
        temp += solve(i, k, s);

      if (dp[k + 1][j] != -1)
        temp += dp[k + 1][j];
      else
        temp += solve(k + 1, j, s);

      res = min(res, temp);
    }

    return dp[i][j] = res;
  }

public:
  int minCut(string s) {
    int n = s.length();
    memset(dp, -1, sizeof(dp));

    return solve(0, n - 1, s);
  }
};

// Accepted Solution
class Solution {
private:
  int dp[2001][2001];

  bool isPalindrome(int i, int j, string &s) {
    while (i < j) {
      if (s[i++] != s[j--])
        return false;
    }

    return true;
  }

  int solve(int i, int j, string &s) {
    if (i >= j)
      return dp[i][j] = 0;
    if (dp[i][j] != -1)
      return dp[i][j];
    if (isPalindrome(i, j, s))
      return dp[i][j] = 0;

    int res = 1e9;

    for (int k = i; k < j; k++) {
      if (isPalindrome(i, k, s)) {
        res = min(res, 1 + solve(k + 1, j, s));
      }
    }

    return dp[i][j] = res;
  }

public:
  int minCut(string s) {
    int n = s.length();
    memset(dp, -1, sizeof(dp));
    solve(0, n - 1, s);

    return dp[0][n - 1];
  }
};

int main() { return 0; }