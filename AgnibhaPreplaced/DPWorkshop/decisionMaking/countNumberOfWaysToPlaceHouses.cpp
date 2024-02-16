#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  const int mod = 1e9 + 7;
  int dp[10001];

  int solve(int i, int n) {
    if (i >= n)
      return 1;
    if (dp[i] != -1)
      return dp[i];

    int place = solve(i + 2, n);
    int notPlace = solve(i + 1, n);

    return dp[i] = (place + notPlace) % mod;
  }

public:
  int countHousePlacements(int n) {
    memset(dp, -1, sizeof(dp));

    int temp = (solve(0, n) % mod * 1LL * solve(0, n) % mod) % mod;

    return temp;
  }
};

int main() { return 0; }