#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[501][501];

  bool isPalindrome(int i, int j, string &str) {
    while (i < j) {
      if (str[i] != str[j])
        return false;

      i++;
      j--;
    }

    return true;
  }

  int solve(int i, int j, string &str) {
    if (i >= j)
      return 0;
    if (isPalindrome(i, j, str))
      return 0;

    if (dp[i][j] != -1)
      return dp[i][j];

    int res = INT_MAX;

    for (int k = i; k < j; k++) {
      if (isPalindrome(i, k, str)) {
        int temp = 1 + solve(k + 1, j, str);
        res = min(res, temp);
      }
    }

    return dp[i][j] = res;
  }

public:
  int palindromicPartition(string str) {
    // code here
    memset(dp, -1, sizeof(dp));
    int n = str.length();
    return solve(0, n - 1, str);
  }
};

int main() { return 0; }