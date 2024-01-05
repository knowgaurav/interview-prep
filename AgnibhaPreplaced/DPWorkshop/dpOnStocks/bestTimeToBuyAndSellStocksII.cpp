#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int res = 0, n = prices.size();

    for (int i = 0; i < n - 1; i++) {
      if (prices[i] < prices[i + 1]) {
        res += prices[i + 1] - prices[i];
      }
    }

    return res;
  }
};

/*
    profit = nums[sell]-nums[buy]
    => profit = nums[sell] + (-nums[buy])

    1. Buy is True  ----> Buy Karlo
                    ----> Ignore Karlo

    2. Buy is False ----> Sell Karlo
                    ----> Ignore Karlo

*/

class Solution {
private:
  int dp[(int)1e5][2];

  int solve(int idx, int canBuy, vector<int> &prices) {
    if (idx == prices.size())
      return 0;
    if (dp[idx][canBuy] != -1)
      return dp[idx][canBuy];

    int profit = 0;

    if (canBuy) {
      int buyNow = profit = -prices[idx] + solve(idx + 1, 0, prices);
      int ignoreNow = max(profit, 0 + solve(idx + 1, 1, prices));
      profit = max(buyNow, ignoreNow);
    }

    if (!canBuy) {
      int sellNow = prices[idx] + solve(idx + 1, 1, prices);
      int ignoreNow = 0 + solve(idx + 1, 0, prices);
      profit = max(profit, max(sellNow, ignoreNow));
    }

    return dp[idx][canBuy] = profit;
  }

public:
  int maxProfit(vector<int> &prices) {
    memset(dp, -1, sizeof(dp));
    int n = prices.size();

    dp[n][0] = 0;
    dp[n][1] = 0;

    for (int idx = n - 1; idx >= 0; idx--) {
      int profit = 0;

      for (int canBuy = 0; canBuy < 2; canBuy++) {
        if (canBuy) {
          int buyNow = -prices[idx] + dp[idx + 1][0];
          int ignoreNow = 0 + dp[idx + 1][1];
          profit = max(buyNow, ignoreNow);
        }

        if (!canBuy) {
          int sellNow = prices[idx] + dp[idx + 1][1];
          int ignoreNow = 0 + dp[idx + 1][0];
          profit = max(sellNow, ignoreNow);
        }

        dp[idx][canBuy] = profit;
      }
    }

    return dp[0][1];
  }
};

int main() { return 0; }