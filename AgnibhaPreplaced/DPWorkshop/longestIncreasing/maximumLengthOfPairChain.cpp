#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001][1001];

  int solve(int idx, int prev, vector<vector<int>> &pairs) {
    if (idx == pairs.size())
      return 0;
    if (dp[idx][prev + 1] != -1)
      return dp[idx][prev + 1];

    int take = 0;
    // take
    if (prev == -1 || pairs[idx][0] > pairs[prev][1]) {
      take = 1 + solve(idx + 1, idx, pairs);
    }

    int notTake = solve(idx + 1, prev, pairs);

    return dp[idx][prev + 1] = max(take, notTake);
  }

public:
  int findLongestChain(vector<vector<int>> &pairs) {
    memset(dp, -1, sizeof(dp));
    sort(begin(pairs), end(pairs));
    return solve(0, -1, pairs);
  }
};

int main() { return 0; }