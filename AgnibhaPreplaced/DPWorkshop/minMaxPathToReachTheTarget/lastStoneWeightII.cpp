#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int countZeroes(vector<int> &stones) {
    int res = 0;

    for (int i = 0; i < stones.size(); i++) {
      if (!stones[i])
        res++;
    }

    return res;
  }

  int nonZeroEle(vector<int> &stones) {
    for (int ele : stones) {
      if (ele)
        return ele;
    }

    return 0;
  }

  int solve(vector<int> stones) {
    if (countZeroes(stones) == stones.size())
      return 0;
    if (countZeroes(stones) + 1 == stones.size())
      return nonZeroEle(stones);

    int res = 1e9;

    for (int i = 0; i < stones.size(); i++) {
      if (stones[i] == 0)
        continue;

      for (int j = i + 1; j < stones.size(); j++) {
        if (stones[j] == 0)
          continue;

        int x = stones[i], y = stones[j];

        if (stones[i] == stones[j]) {
          stones[i] = stones[j] = 0;
        } else {
          if (stones[i] < stones[j]) {
            stones[j] -= stones[i];
            stones[i] = 0;
          } else {
            stones[i] -= stones[j];
            stones[j] = 0;
          }
        }

        res = min(res, solve(stones));

        stones[i] = x;
        stones[j] = y;
      }
    }

    return res;
  }

public:
  int lastStoneWeightII(vector<int> &stones) { return solve(stones); }
};

// Working DP Solution

class Solution {
private:
  vector<vector<int>> dp;
  int solve(int idx, vector<int> &stones, int target) {
    if (idx == stones.size())
      return 0;
    if (target == 0)
      return 0;
    if (dp[idx][target] != -1)
      return dp[idx][target];

    int pick = 0;
    if (stones[idx] <= target) {
      pick = stones[idx] + solve(idx + 1, stones, target - stones[idx]);
    }

    int notPick = solve(idx + 1, stones, target);

    return dp[idx][target] = max(pick, notPick);
  }

public:
  int lastStoneWeightII(vector<int> &stones) {
    int totalSum = accumulate(begin(stones), end(stones), 0);
    int reqSum = totalSum / 2;

    dp.resize(31, vector<int>(reqSum + 1, -1));

    int sumFound = solve(0, stones, reqSum);

    return totalSum - (2 * sumFound);
  }
};

int main() { return 0; }