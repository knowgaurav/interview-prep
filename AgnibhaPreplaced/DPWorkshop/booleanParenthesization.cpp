#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  const int mod = 1003;
  int dp[201][201][2];

  int solve(int i, int j, char isTrue, string &s) {
    if (i > j)
      return 0;

    if (i == j) {
      if (isTrue == 'T')
        return s[i] == 'T';
      else
        return s[i] == 'F';
    }

    if (dp[i][j][isTrue == 'T' ? 1 : 0] != -1)
      return dp[i][j][isTrue == 'T' ? 1 : 0];

    int ans = 0;

    for (int k = i + 1; k < j; k += 2) {
      int lT = solve(i, k - 1, 'T', s);
      int lF = solve(i, k - 1, 'F', s);
      int rT = solve(k + 1, j, 'T', s);
      int rF = solve(k + 1, j, 'F', s);

      // OR
      if (s[k] == '|') {
        if (isTrue == 'T') {
          ans = (ans + lT * rT + lT * rF + lF * rT) % mod;
        } else {
          ans = (ans + lF * rF) % mod;
        }
      } else if (s[k] == '&') {
        if (isTrue == 'T') {
          ans = (ans + lT * rT) % mod;
        } else {
          ans = (ans + lF * rF + lT * rF + lF * rT) % mod;
        }
      } else if (s[k] == '^') {
        if (isTrue == 'T') {
          ans = (ans + lT * rF + lF * rT) % mod;
        } else {
          ans = (ans + lT * rT + lF * rF) % mod;
        }
      }
    }

    return dp[i][j][isTrue == 'T' ? 1 : 0] = ans % mod;
  }

public:
  int countWays(int N, string S) {
    // code here
    memset(dp, -1, sizeof(dp));
    return solve(0, N - 1, 'T', S);
  }
};

int main() { return 0; }