#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  bool containsNearbyDuplicate(vector<int> &nums, int k) {
    map<int, int> m1;

    for (int start = 0, end = 0; end < nums.size(); end++) {
      while ((end - start) > k) {
        int curr = nums[start];
        if (m1[curr] == 1)
          m1.erase(curr);
        else
          m1[curr]--;

        start++;
      }

      if (abs(end - start) <= k && m1.find(nums[end]) != m1.end())
        return true;

      m1[nums[end]]++;
    }

    return false;
  }
};

int main() { return 0; }