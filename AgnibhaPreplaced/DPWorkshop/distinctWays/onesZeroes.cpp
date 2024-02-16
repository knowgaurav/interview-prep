#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[101][101][601];
  int s;

  pair<int, int> countOZ(string &str) {
    int ones = 0, zeroes = 0;

    for (int i = 0; i < str.length(); i++) {
      if (str[i] == '0')
        zeroes++;
      else
        ones++;
    }

    return {zeroes, ones};
  }

  int solve(vector<string> &strs, int m, int n, int idx) {
    // Base case
    if (idx == s)
      return 0;

    if (dp[m][n][idx] != -1)
      return dp[m][n][idx];

    // Exclude
    int res = solve(strs, m, n, idx + 1);

    // Include
    pair<int, int> count = countOZ(strs[idx]);
    if (count.first <= m && count.second <= n) {
      res =
          max(res, 1 + solve(strs, m - count.first, n - count.second, idx + 1));
    }

    return dp[m][n][idx] = res;
  }

public:
  int findMaxForm(vector<string> &strs, int m, int n) {
    memset(dp, -1, sizeof(dp));
    s = strs.size();
    solve(strs, m, n, 0);

    return dp[m][n][0];
  }
};

int main() { return 0; }