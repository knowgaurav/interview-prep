#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int findPeakElement(vector<int> &nums) {
    int n = nums.size();
    int l = 0, r = n - 1;

    while (l <= r) {
      int m = l + (r - l) / 2;
      long long nextEle = m == n - 1 ? LONG_MIN : nums[m + 1];
      long long prevEle = m == 0 ? LONG_MIN : nums[m - 1];

      if (nums[m] > nextEle && nums[m] > prevEle)
        return m;
      else if (nums[m] < nextEle)
        l = m + 1;
      else
        r = m - 1;
    }

    return -1;
  }
};

int main() { return 0; }

// Edge cases solved

class Solution {
public:
  int peakElement(int arr[], int n) {
    // Your code here
    int l = 0, r = n - 1;

    if (n == 1) {
      return 0;
    }

    // Strictly descreasing
    if (arr[0] >= arr[1]) {
      return 0;
    }

    // Strictly increasing
    if (arr[n - 1] >= arr[n - 2]) {
      return n - 1;
    }

    while (l <= r) {
      int m = l + (r - l) / 2;
      int nextEle = m == n - 1 ? INT_MIN : arr[m + 1];
      int prevEle = m == 0 ? INT_MIN : arr[m - 1];

      if (arr[m] >= nextEle && arr[m] >= prevEle) {
        //   cout << m << endl;
        return m;
      } else if (arr[m] <= nextEle)
        l = m + 1;
      else
        r = m - 1;
    }

    return -1;
  }
};