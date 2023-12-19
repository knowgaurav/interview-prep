#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int n;
  int getMinIdx(vector<int> &nums) {
    int l = 0, r = n - 1;

    while (l <= r) {
      int m = l + (r - l) / 2;
      int next = (m + 1) % n;
      int prev = m - 1;
      if (prev < 0)
        prev += n;

      if (nums[m] < nums[next] && nums[m] < nums[prev])
        return m;
      else if (nums[m] < nums[r])
        r = m;
      else
        l = m + 1;
    }

    return r;
  }

  int binarySearch(vector<int> &nums, int target, int l, int r) {
    while (l <= r) {
      int m = l + (r - l) / 2;

      if (nums[m] == target)
        return m;
      else if (nums[m] < target)
        l = m + 1;
      else
        r = m - 1;
    }

    return -1;
  }

public:
  int search(vector<int> &nums, int target) {
    n = nums.size();
    int minIdx = getMinIdx(nums);

    int res = -1;

    if (target >= nums[minIdx] && target <= nums[n - 1]) {
      res = binarySearch(nums, target, minIdx, n - 1);
    } else {
      res = binarySearch(nums, target, 0, minIdx - 1);
    }

    return res;
  }
};

int main() { return 0; }