#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  typedef long long ll;
  map<string, int> dp;

  int solve(int idx, int prev, ll prevDiff, int count, vector<int> &nums) {
    if (idx == nums.size()) {
      if (count >= 3)
        return 1;
      return 0;
    }

    string key = to_string(idx) + "-" + to_string(prev) + "-" +
                 to_string(prevDiff) + "-" + to_string(count);

    if (dp.count(key) > 0) {
      return dp[key];
    }

    int take = 0;
    // take
    if ((ll)nums[idx] - (ll)nums[prev] == prevDiff) {
      take = solve(idx + 1, idx, prevDiff, count + 1, nums);
    }

    // not take
    int notTake = solve(idx + 1, prev, prevDiff, count, nums);

    return dp[key] = take + notTake;
  }

public:
  int numberOfArithmeticSlices(vector<int> &nums) {
    int res = 0;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
      for (int j = i + 1; j < n; j++) {
        res += solve(j + 1, j, (ll)nums[j] - (ll)nums[i], 2, nums);
      }
    }

    return res;
  }
};

// Bottom Up
class Solution {
public:
  int numberOfArithmeticSlices(vector<int> &nums) {
    int n = nums.size();
    int res = 0;

    unordered_map<long, int> dp[n];

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < i; j++) {
        long diff = (long)nums[i] - nums[j];

        int countJ = 0;
        if (dp[j].find(diff) != dp[j].end()) {
          countJ = dp[j][diff];
        }

        dp[i][diff] += 1 + countJ;
        res += countJ;
      }
    }

    return res;
  }
};

int main() { return 0; }