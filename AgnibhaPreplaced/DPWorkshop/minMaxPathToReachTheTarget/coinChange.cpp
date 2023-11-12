#include "bits/stdc++.h"
using namespace std;

// Top-down Approach

class Solution {
private:
#define ll long long
  int dp[10001];

  ll solve(vector<int> &coins, int amount) {
    if (amount == 0)
      return 0;
    if (dp[amount] != -1)
      return dp[amount];

    ll res = INT_MAX;

    for (int i = 0; i < coins.size(); i++) {
      if (amount - coins[i] >= 0) {
        res = min(res, solve(coins, amount - coins[i]) + 1);
      }
    }

    return dp[amount] = res;
  }

public:
  int coinChange(vector<int> &coins, int amount) {
    memset(dp, -1, sizeof(dp));
    int ans = (int)solve(coins, amount);
    return ans == INT_MAX ? -1 : ans;
  }
};

// Bottom-up Approach

class Solution {
public:
#define ll long long

  int coinChange(vector<int> &coins, int amount) {
    int n = coins.size();
    vector<ll> dp(amount + 1, INT_MAX);

    dp[0] = 0;

    for (int i = 1; i <= amount; i++) {
      for (int j = 0; j < n; j++) {
        if (i - coins[j] >= 0) {
          dp[i] = min(dp[i], dp[i - coins[j]] + 1);
        }
      }
    }

    return dp[amount] == INT_MAX ? -1 : dp[amount];
  }
};

int main() { return 0; }