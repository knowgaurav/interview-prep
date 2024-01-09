#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[101][101];
  int solve(int i, int j, int arr[]) {
    if (i == j)
      return 0;
    if (dp[i][j] != -1)
      return dp[i][j];

    int res = 1e9;

    for (int k = i; k < j; k++) {
      int temp = arr[i - 1] * arr[k] * arr[j];
      res = min(res, solve(i, k, arr) + temp + solve(k + 1, j, arr));
    }

    return dp[i][j] = res;
  }

public:
  int matrixMultiplication(int N, int arr[]) {
    // code here
    memset(dp, -1, sizeof(dp));
    return solve(1, N - 1, arr);
  }
};

int main() { return 0; }