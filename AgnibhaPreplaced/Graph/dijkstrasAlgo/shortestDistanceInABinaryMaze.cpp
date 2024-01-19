#include "bits/stdc++.h"
using namespace std;

class Solution {
  typedef vector<int> vi;

  vector<pair<int, int>> dirc = {{+1, 0},  {-1, 0},  {0, +1},  {0, -1},
                                 {-1, -1}, {+1, +1}, {-1, +1}, {+1, -1}};

  int m, n;

  bool isValid(int i, int j, vector<vi> &grid) {
    return (i >= 0 && i < m && j >= 0 && j < n && grid[i][j] == 0);
  }

public:
  int shortestPathBinaryMatrix(vector<vector<int>> &grid) {
    m = grid.size(), n = grid[0].size();
    priority_queue<vi, vector<vi>, greater<vi>> minHeap;
    vector<vector<int>> dist(m, vector<int>(n, 1e9));

    if (!grid[0][0]) {
      minHeap.push({1, 0, 0});
      dist[0][0] = 1;
    }

    while (!minHeap.empty()) {
      int currD = minHeap.top()[0];
      int x = minHeap.top()[1];
      int y = minHeap.top()[2];
      minHeap.pop();

      if (x == m - 1 && y == n - 1 && dist[x][y] != 1e9)
        return currD;

      for (auto &dir : dirc) {
        int adjX = x + dir.first;
        int adjY = y + dir.second;

        if (isValid(adjX, adjY, grid)) {

          if (currD + 1 < dist[adjX][adjY]) {
            dist[adjX][adjY] = currD + 1;
            minHeap.push({currD + 1, adjX, adjY});
          }
        }
      }
    }

    return -1;
  }
};

int main() { return 0; }