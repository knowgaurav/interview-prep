#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001][1001];

  int solve(int i, int N, int W, int val[], int wt[]) {
    if (i == N)
      return 0;
    if (dp[i][W] != -1)
      return dp[i][W];

    int take = 0;
    // take
    if (wt[i] <= W) {
      take = val[i] + solve(i, N, W - wt[i], val, wt);
    }

    int notTake = solve(i + 1, N, W, val, wt);

    return dp[i][W] = max(take, notTake);
  }

public:
  int knapSack(int N, int W, int val[], int wt[]) {
    // code here
    memset(dp, 0, sizeof(dp));

    for (int i = 0; i < N; i++)
      dp[i][0] = 0;
    for (int i = 0; i <= W; i++)
      dp[0][i] = 0;

    for (int i = 1; i <= N; i++) {
      for (int j = 1; j <= W; j++) {
        int take = 0;
        if (wt[i - 1] <= j) {
          take = val[i - 1] + dp[i][j - wt[i - 1]];
        }

        int notTake = dp[i - 1][j];

        dp[i][j] = max(take, notTake);
      }
    }

    return dp[N][W];
  }
};

int main() { return 0; }