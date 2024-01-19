#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int m, n;
  typedef vector<int> vi;

  bool isValid(int i, int j) { return i >= 0 && i < m && j >= 0 && j < n; }

  vector<pair<int, int>> dirc = {{+1, 0}, {-1, 0}, {0, +1}, {0, -1}};

public:
  int minimumEffortPath(vector<vector<int>> &heights) {
    m = heights.size(), n = heights[0].size();
    vector<vi> effort(m, vi(n, 1e9));
    priority_queue<vi, vector<vi>, greater<vi>> minHeap;

    minHeap.push({0, 0, 0});
    effort[0][0] = 0;

    while (!minHeap.empty()) {
      int val = minHeap.top()[0];
      int x = minHeap.top()[1];
      int y = minHeap.top()[2];
      minHeap.pop();

      if (x == m - 1 && y == n - 1)
        return effort[x][y];

      for (auto dir : dirc) {
        int adjX = x + dir.first;
        int adjY = y + dir.second;

        if (isValid(adjX, adjY)) {
          int diff = max(val, abs(heights[x][y] - heights[adjX][adjY]));

          if (diff < effort[adjX][adjY]) {
            effort[adjX][adjY] = diff;
            minHeap.push({diff, adjX, adjY});
          }
        }
      }
    }

    return -1;
  }
};

int main() { return 0; }