#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int dp[1001][1001];
  int res = 0;

  int solve(vector<int> &nums1, vector<int> &nums2, int m, int n) {
    if (m == 0 || n == 0)
      return 0;
    if (dp[m][n] != -1)
      return dp[m][n];

    int max_count = 0;

    if (nums1[m - 1] == nums2[n - 1]) {
      max_count = 1 + solve(nums1, nums2, m - 1, n - 1);
    }

    solve(nums1, nums2, m - 1, n);
    solve(nums1, nums2, m, n - 1);

    res = max(max_count, res);
    return dp[m][n] = max_count;
  }

public:
  int findLength(vector<int> &nums1, vector<int> &nums2) {
    int m = nums1.size(), n = nums2.size();
    memset(dp, -1, sizeof(dp));

    solve(nums1, nums2, m, n);
    return res;
  }
};

int main() { return 0; }