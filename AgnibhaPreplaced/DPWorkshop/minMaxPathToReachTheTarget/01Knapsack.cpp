#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int n;
  int dp[1001][1001];

  int solve(int idx, int wt[], int val[], int cap) {
    if (idx == n) {
      return 0;
    }

    if (dp[idx][cap] != -1)
      return dp[idx][cap];

    int pick = 0;
    if (wt[idx] <= cap) {
      pick = val[idx] + solve(idx + 1, wt, val, cap - wt[idx]);
    }

    int notPick = solve(idx + 1, wt, val, cap);

    return dp[idx][cap] = max(pick, notPick);
  }

public:
  // Function to return max value that can be put in knapsack of capacity W.
  int knapSack(int W, int wt[], int val[], int n) {
    // Your code here
    this->n = n;
    memset(dp, -1, sizeof(dp));

    return solve(0, wt, val, W);
  }
};

int main() { return 0; }