#include "bits/stdc++.h"
using namespace std;

class DisjointSetUnionBySize {
public:
  vector<int> parent;
  vector<int> size;

  DisjointSetUnionBySize(int n) {
    parent.resize(n, 0);
    size.resize(n, 1);

    for (int i = 0; i < n; i++) {
      parent[i] = i;
    }
  }

  int findUlParent(int node) {
    if (parent[node] == node)
      return node;

    return parent[node] = findUlParent(parent[node]);
  }

  void unionBySize(int u, int v) {
    int ulpU = findUlParent(u);
    int ulpV = findUlParent(v);

    if (ulpU == ulpV)
      return;

    int sizeU = size[ulpU];
    int sizeV = size[ulpV];

    if (sizeU < sizeV) {
      parent[ulpU] = ulpV;
      size[ulpV] += size[ulpU];
    } else {
      parent[ulpV] = ulpU;
      size[ulpU] += size[ulpV];
    }
  }
};

class Solution {
private:
  int m, n;
  vector<pair<int, int>> dirc = {{+1, 0}, {-1, 0}, {0, +1}, {0, -1}};

  bool isValid(int i, int j) { return (i >= 0 && i < m && j >= 0 && j < n); }

public:
  int MaxConnection(vector<vector<int>> &grid) {
    // code here
    m = grid.size(), n = grid[0].size();
    DisjointSetUnionBySize ds(m * n);
    vector<vector<int>> visited(m, vector<int>(n, 0));

    for (int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++) {

        if (grid[i][j] == 1) {
          int curr = (i * n) + j;

          for (auto dir : dirc) {
            int adjX = i + dir.first;
            int adjY = j + dir.second;
            int adj = (adjX * n) + adjY;

            if (isValid(adjX, adjY) && grid[adjX][adjY] == 1) {
              if (ds.findUlParent(curr) != ds.findUlParent(adj)) {
                ds.unionBySize(curr, adj);
              }
            }
          }
        }
      }
    }

    int res = 0;

    for (int i = 0; i < ds.size.size(); i++) {
      res = max(res, ds.size[i]);
    }

    for (int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++) {
        int curr = (i * n) + j;
        unordered_set<int> parents;

        if (grid[i][j] == 0) {
          for (auto dir : dirc) {
            int adjX = i + dir.first;
            int adjY = j + dir.second;
            int adj = (adjX * n) + adjY;

            if (isValid(adjX, adjY) && grid[adjX][adjY] == 1) {
              int parent = ds.findUlParent(adj);
              parents.insert(parent);
            }
          }

          int tempRes = 1;

          for (const int &p : parents) {
            tempRes += ds.size[p];
          }

          res = max(res, tempRes);
        }
      }
    }

    return res;
  }
};

int main() { return 0; }