#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int minGroups(vector<vector<int>> &intervals) {
    map<int, int> groups;
    int n = intervals.size();

    for (int i = 0; i < n; i++) {
      int start = intervals[i][0];
      int end = intervals[i][1];

      groups[start]++;
      groups[end + 1]--;
    }

    int res = 0, currGroup = 0;

    for (auto &[num, val] : groups) {
      currGroup += val;
      res = max(res, currGroup);
    }

    return res;
  }
};

int main() { return 0; }