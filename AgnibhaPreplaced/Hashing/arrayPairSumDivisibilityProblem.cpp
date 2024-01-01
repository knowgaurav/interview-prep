#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  bool canPair(vector<int> nums, int k) {
    // Code here.
    int n = nums.size();

    if (n % 2)
      return false;

    unordered_map<int, int> freq;
    int pair_count = 0;

    for (int i = 0; i < nums.size(); i++) {
      int curr_mod = nums[i] % k;
      int req_mod = curr_mod == 0 ? 0 : k - curr_mod;

      if (freq.find(req_mod) != freq.end()) {
        if (freq[req_mod] == 1)
          freq.erase(req_mod);
        else
          freq[req_mod]--;

        pair_count++;
      } else {
        freq[curr_mod]++;
      }
    }

    return pair_count == n / 2 ? true : false;
  }
};

int main() { return 0; }