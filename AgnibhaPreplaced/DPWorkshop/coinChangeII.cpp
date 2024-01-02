#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<vector<int>> dp;

  int solve(int i, vector<int> &coins, int sum) {
    if (i == coins.size())
      return 1e9;
    if (sum == 0)
      return 0;
    if (dp[i][sum] != -1)
      return dp[i][sum];

    // take
    int take = 1e9;
    if (coins[i] <= sum) {
      take = 1 + solve(i, coins, sum - coins[i]);
    }

    // nottake
    int notTake = solve(i + 1, coins, sum);

    return dp[i][sum] = min(take, notTake);
  }

public:
  int minCoins(vector<int> &coins, int M, int V) {
    // Your code goes here
    dp.resize(M + 1, vector<int>(V + 1, -1));

    for (int i = 0; i <= M; i++)
      dp[i][0] = 0;
    for (int j = 0; j <= V; j++)
      dp[0][j] = 1e9;

    for (int i = 1; i <= M; i++) {
      for (int j = 1; j <= V; j++) {
        int take = 1e9;
        if (coins[i - 1] <= j) {
          take = 1 + dp[i][j - coins[i - 1]];
        }

        int notTake = dp[i - 1][j];

        dp[i][j] = min(take, notTake);
      }
    }

    return dp[M][V] == 1e9 ? -1 : dp[M][V];

    // int res = solve(0, coins, V);
    // return res == 1e9 ? -1 : res;
  }
};

int main() { return 0; }