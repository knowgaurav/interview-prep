#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  static bool cmp(pair<int, int> &a1, pair<int, int> &a2) {
    return a1.second < a2.second;
  }

  // Function to find the maximum number of activities that can
  // be performed by a single person.
  int activitySelection(vector<int> start, vector<int> end, int n) {
    // Your code here
    vector<pair<int, int>> act;

    for (int i = 0; i < n; i++) {
      act.push_back({start[i], end[i]});
    }

    sort(act.begin(), act.end(), cmp);

    // for(auto it : act) cout << it.first << " " << it.second << endl;

    int res = 1;
    int currEnd = act[0].second;

    for (int i = 1; i < act.size(); i++) {
      if (act[i].first > currEnd) {
        res++;
        currEnd = act[i].second;
      }
    }

    return res;
  }
};

int main() { return 0; }