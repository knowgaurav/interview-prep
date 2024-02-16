#include "bits/stdc++.h"
using namespace std;

#define INF 1000000
#define vi vector<int>
#define vvi vector<vector<int>>

class Solution {
private:
  vector<int> perfectSqs;
  vvi dp;

  int solve(int idx, int curr, int target) {
    if (curr > target || idx >= perfectSqs.size()) {
      return INF;
    }

    if (curr == target)
      return 0;
    if (dp[idx][curr] != -1)
      return dp[idx][curr];

    int pick = 1 + solve(idx, curr + perfectSqs[idx], target);
    int notPick = solve(idx + 1, curr, target);

    return dp[idx][curr] = min(pick, notPick);
  }

public:
  int numSquares(int n) {
    for (int i = 1; i <= n; i++) {
      if (i * i > n)
        break;
      perfectSqs.push_back(i * i);
    }

    dp.resize(perfectSqs.size() + 1, vector<int>(n + 1, -1));

    return solve(0, 0, n);
  }
};

// 2nd Approach

#define INF 1000000
#define vi vector<int>
#define vvi vector<vector<int>>

class Solution {
private:
  vector<int> perfectSqs;
  vi dp;

  int solve(int target) {
    if (target == 0)
      return 0;
    if (dp[target] != -1)
      return dp[target];

    int res = INT_MAX;

    for (int i = 1; i * i <= target; i++) {
      if (i * i <= target) {
        res = min(res, 1 + solve(target - (i * i)));
      }
    }

    return dp[target] = res;
  }

public:
  int numSquares(int n) {
    dp.resize(n + 1, -1);
    return solve(n);
  }
};

int main() { return 0; }