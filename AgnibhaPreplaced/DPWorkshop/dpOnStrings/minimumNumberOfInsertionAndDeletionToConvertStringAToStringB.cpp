#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001][1001];

  int getLCS(int m, int n, string &str1, string &str2) {
    if (m == 0 || n == 0)
      return 0;
    if (dp[m][n] != -1)
      return dp[m][n];

    if (str1[m - 1] == str2[n - 1])
      return dp[m][n] = 1 + getLCS(m - 1, n - 1, str1, str2);
    else
      return dp[m][n] = max(getLCS(m, n - 1, str1, str2),
                            getLCS(m - 1, n, str1, str2));
  }

public:
  int minOperations(string str1, string str2) {
    // Your code goes here
    memset(dp, -1, sizeof(dp));
    int m = str1.size(), n = str2.size();
    int lcs = getLCS(m, n, str1, str2);

    if (lcs == n)
      return m - lcs;
    else
      return (m - lcs) + (n - lcs);
  }
};

int main() { return 0; }