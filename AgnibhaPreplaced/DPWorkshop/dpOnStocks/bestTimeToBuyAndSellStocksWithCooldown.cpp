#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int n = prices.size();
    if (n == 0 || n == 1)
      return 0;

    vector<int> dp(n, 0);

    dp[0] = 0;
    dp[1] = max(prices[1] - prices[0], 0);

    for (int i = 2; i < n; i++) {
      dp[i] = dp[i - 1];

      for (int j = 0; j <= i - 1; j++) {
        int prevProfit = j >= 2 ? dp[j - 2] : 0;
        int todayProfit = prices[i] - prices[j];

        dp[i] = max(dp[i], todayProfit + prevProfit);
      }
    }

    return dp[n - 1];
  }
};

int main() { return 0; }