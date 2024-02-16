#include "bits/stdc++.h"
using namespace std;

class DisjointSetUnionBySize {
private:
  vector<int> parent;
  vector<int> size;

public:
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

  int getSize(int u) { return size[u]; }
};

class Solution {
private:
  int n;

  bool isValid(int i, int j) { return i >= 0 && i < n && j >= 0 && j < n; }

  vector<pair<int, int>> dirc = {{+1, 0}, {-1, 0}, {0, +1}, {0, -1}};

public:
  int largestIsland(vector<vector<int>> &grid) {
    n = grid.size();
    DisjointSetUnionBySize ds(n * n);

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (grid[i][j]) {
          int curr = (i * n) + j;

          for (auto dir : dirc) {
            int adjX = i + dir.first;
            int adjY = j + dir.second;
            int adj = (adjX * n) + adjY;

            if (isValid(adjX, adjY) && grid[adjX][adjY]) {
              ds.unionBySize(curr, adj);
            }
          }
        }
      }
    }

    int res = 0;
    for (int i = 0; i < n * n; i++) {
      res = max(res, ds.getSize(i));
    }

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (grid[i][j] == 0) {
          int curr = (i * n) + j;
          unordered_set<int> adjParents;

          for (auto dir : dirc) {
            int adjX = i + dir.first;
            int adjY = j + dir.second;
            int adj = (adjX * n) + adjY;

            if (isValid(adjX, adjY) && grid[adjX][adjY]) {
              adjParents.insert(ds.findUlParent(adj));
            }
          }

          int tempRes = 0;
          for (const int &p : adjParents) {
            tempRes += ds.getSize(p);
          }

          res = max(res, tempRes + 1);
        }
      }
    }

    return res;
  }
};

int main() { return 0; }