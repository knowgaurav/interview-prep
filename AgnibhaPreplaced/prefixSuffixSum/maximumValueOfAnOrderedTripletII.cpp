#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  typedef long long ll;

public:
  long long maximumTripletValue(vector<int> &nums) {
    int n = nums.size();
    vector<ll> leftMax(n, 0), rightMax(n, 0);

    leftMax[0] = nums[0];
    rightMax[n - 1] = nums[n - 1];

    for (int i = 1; i < n; i++)
      leftMax[i] = max(leftMax[i - 1], 1LL * nums[i]);
    for (int i = n - 2; i >= 0; i--)
      rightMax[i] = max(rightMax[i + 1], 1LL * nums[i]);

    ll res = 0;

    for (int i = 1; i < n - 1; i++) {
      res = max(res, (leftMax[i - 1] - nums[i]) * rightMax[i + 1]);
    }

    return res;
  }
};

int main() { return 0; }