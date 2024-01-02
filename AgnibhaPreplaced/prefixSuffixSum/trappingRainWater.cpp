#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int trap(vector<int> &height) {
    int n = height.size();

    vector<int> leftMax(n, 0);
    vector<int> rightMax(n, 0);

    leftMax[0] = 0;
    rightMax[n - 1] = 0;

    for (int i = 1; i < n; i++)
      leftMax[i] = max(leftMax[i - 1], height[i - 1]);
    for (int i = n - 2; i >= 0; i--)
      rightMax[i] = max(rightMax[i + 1], height[i + 1]);

    int res = 0;

    for (int i = 1; i < n - 1; i++) {
      res += max(0, min(leftMax[i], rightMax[i]) - height[i]);
    }

    return res;
  }
};

int main() { return 0; }