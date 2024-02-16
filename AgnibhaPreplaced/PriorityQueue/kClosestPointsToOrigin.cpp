#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  typedef pair<int, int> pii;
  vector<vector<int>> kClosest(vector<vector<int>> &points, int k) {
    int n = points.size();
    priority_queue<pii> pq;

    for (int i = 0; i < n; i++) {
      int x = points[i][0], y = points[i][1];
      int d = (x * x + y * y);

      pq.push({d, i});

      if (pq.size() > k) {
        pq.pop();
      }
    }

    vector<vector<int>> res;

    while (!pq.empty()) {
      res.push_back(points[pq.top().second]);
      pq.pop();
    }

    return res;
  }
};

int main() { return 0; }