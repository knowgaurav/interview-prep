#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int n, m, k;
  int dp[51][51][102];
  const int mod = 1e9 + 7;

  int solve(int idx, int searchCost, int maxElement) {
    if (idx == n) {
      if (searchCost == k)
        return 1;
      return 0;
    }

    if (dp[idx][searchCost][maxElement + 1] != -1)
      return dp[idx][searchCost][maxElement + 1];

    long long res = 0;

    for (int i = 1; i <= m; i++) {
      if (maxElement == -1 || maxElement < i) {
        res += (solve(idx + 1, 1 + searchCost, i) % mod);
      } else {
        res += (solve(idx + 1, searchCost, maxElement) % mod);
      }
    }

    return dp[idx][searchCost][maxElement + 1] = res % mod;
  }

public:
  int numOfArrays(int n, int m, int k) {
    this->n = n;
    this->m = m;
    this->k = k;
    memset(dp, -1, sizeof(dp));

    // idx, LIS, max_element
    return solve(0, 0, -1);
  }
};

int main() { return 0; }