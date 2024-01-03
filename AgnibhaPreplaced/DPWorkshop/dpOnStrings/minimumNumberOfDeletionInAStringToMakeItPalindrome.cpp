#include "bits/stdc++.h"
using namespace std;

int minDeletions(string str1, int n) {
  // complete the function here
  string str2 = str1;
  reverse(begin(str2), end(str2));

  int m = str1.size();
  int dp[1001][1001];

  for (int i = 0; i <= m; i++)
    dp[i][0] = 0;
  for (int j = 0; j <= m; j++)
    dp[0][j] = 0;

  for (int i = 1; i <= m; i++) {
    for (int j = 1; j <= m; j++) {
      if (str1[i - 1] == str2[j - 1])
        dp[i][j] = 1 + dp[i - 1][j - 1];
      else
        dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
    }
  }

  return n - dp[m][m];
}

int main() { return 0; }