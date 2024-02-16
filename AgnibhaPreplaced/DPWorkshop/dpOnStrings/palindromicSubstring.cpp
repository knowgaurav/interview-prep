#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int n, res = 0;
  int dp[1001][1001];

  bool isPalindrome(int i, int j, string &s) {
    if (i >= j)
      return true;
    if (dp[i][j] != -1)
      return dp[i][j];

    if (s[i] != s[j])
      return false;

    return dp[i][j] = isPalindrome(i + 1, j - 1, s);
  }

  void solve(int i, string &s) {
    if (i == n)
      return;

    for (int j = i; j < n; j++) {
      if (isPalindrome(i, j, s)) {
        res++;
      }
    }

    solve(i + 1, s);
  }

public:
  int countSubstrings(string s) {
    n = s.length();
    memset(dp, -1, sizeof(dp));
    solve(0, s);
    return res;
  }
};

// Bottom Up

class Solution {
public:
  int countSubstrings(string s) {
    int n = s.length(), res = 0;
    int dp[1001][1001] = {-1};

    for (int len = 1; len <= n; len++) {
      for (int i = 0; i + len - 1 < n; i++) {
        int j = i + len - 1;

        if (i == j)
          dp[i][j] = 1;
        else if (i + 1 == j)
          dp[i][j] = s[i] == s[j];
        else
          dp[i][j] = (s[i] == s[j] && dp[i + 1][j - 1]);

        if (dp[i][j])
          res++;
      }
    }

    return res;
  }
};

int main() { return 0; }