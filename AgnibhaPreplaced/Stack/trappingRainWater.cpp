#include "bits/stdc++.h"
using namespace std;

/*
    No need to find the nearest greater or smaller element
    here we need to find the absolute greater or smaller element to calculate
   the result
*/

class Solution {
public:
  int trap(vector<int> &height) {
    int n = height.size();
    vector<int> leftMax(n, 0);
    vector<int> rightMax(n, 0);

    leftMax[0] = 0;
    rightMax[n - 1] = 0;

    for (int i = 1; i < n; i++) {
      leftMax[i] = max(leftMax[i - 1], height[i - 1]);
    }

    for (int i = n - 2; i >= 0; i--) {
      rightMax[i] = max(rightMax[i + 1], height[i + 1]);
    }

    int res = 0;

    for (int i = 1; i < n - 1; i++) {
      int currAmount = max(0, min(rightMax[i], leftMax[i]) - height[i]);
      res += currAmount;
    }

    return res;
  }
};

int main() { return 0; }

// GFG Sol

class Solution {

  // Function to find the trapped water between the blocks.
public:
  long long trappingWater(int height[], int n) {
    // code here
    vector<int> leftMax(n, 0);
    vector<int> rightMax(n, 0);

    leftMax[0] = height[0];
    rightMax[n - 1] = height[n - 1];

    for (int i = 1; i < n; i++) {
      leftMax[i] = max(leftMax[i - 1], height[i - 1]);
    }

    for (int j = n - 2; j >= 0; j--) {
      rightMax[j] = max(rightMax[j + 1], height[j + 1]);
    }

    long long res = 0;

    for (int i = 0; i < n; i++) {
      res += max(0, min(leftMax[i], rightMax[i]) - height[i]);
    }

    return res;
  }
};