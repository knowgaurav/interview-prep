#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  bool dp[101][1001];

  bool solve(int idx, int target, int arr[], int N) {
    if (target == 0)
      return true;
    if (idx == N)
      return false;
    if (dp[idx][target] != -1)
      return dp[idx][target];

    bool res = false;

    // pick
    if (arr[idx] <= target) {
      res |= solve(idx + 1, target - arr[idx], arr, N);
    }

    // not pick
    res |= solve(idx + 1, target, arr, N);

    return dp[idx][target] = res;
  }

public:
  int equalPartition(int N, int arr[]) {
    // code here
    memset(dp, -1, sizeof(dp));
    int totalSum = accumulate(arr, arr + N, 0);

    if (totalSum % 2)
      return 0;

    int reqSum = totalSum / 2;

    return solve(0, reqSum, arr, N);
  }
};

int main() { return 0; }