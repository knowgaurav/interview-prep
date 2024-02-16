#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[(int)1e5 + 10][2][3];

  int solve(int idx, int canBuy, vector<int> &prices, int limit) {
    if (idx == prices.size())
      return 0;
    if (limit == 0)
      return 0;
    if (dp[idx][canBuy][limit] != -1)
      return dp[idx][canBuy][limit];

    int profit = 0;

    if (canBuy) {
      int buyToday = -prices[idx] + solve(idx + 1, 0, prices, limit);
      int ignoreToday = 0 + solve(idx + 1, canBuy, prices, limit);
      profit = max(buyToday, ignoreToday);
    }

    if (!canBuy) {
      int sellToday = prices[idx] + solve(idx + 1, 1, prices, limit - 1);
      int ignoreToday = 0 + solve(idx + 1, canBuy, prices, limit);
      profit = max(sellToday, ignoreToday);
    }

    return dp[idx][canBuy][limit] = profit;
  }

public:
  int maxProfit(vector<int> &prices) {
    memset(dp, -1, sizeof(dp));
    return solve(0, 1, prices, 2);
  }
};

int main() { return 0; }