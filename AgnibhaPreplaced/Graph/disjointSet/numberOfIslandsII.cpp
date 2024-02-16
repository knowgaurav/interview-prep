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
};

class Solution {
private:
  int n, m;
  vector<pair<int, int>> dirc = {{+1, 0}, {-1, 0}, {0, +1}, {0, -1}};

  bool isValid(int i, int j) {
    if (i >= 0 && i < n && j >= 0 && j < m)
      return true;
    return false;
  }

public:
  vector<int> numOfIslands(int n, int m, vector<vector<int>> &operators) {
    // code here
    this->n = n;
    this->m = m;

    DisjointSetUnionBySize ds(n * m);
    vector<int> res;
    vector<vector<int>> grid(n, vector<int>(m, 0));
    int count = 0;

    for (int k = 0; k < operators.size(); k++) {
      int x = operators[k][0];
      int y = operators[k][1];
      int curr = (x * m) + y; // (x*col)+y

      if (grid[x][y] == 1) {
        res.push_back(count);
        continue;
      }

      grid[x][y] = 1;
      count++;

      for (auto dir : dirc) {
        int adjX = x + dir.first;
        int adjY = y + dir.second;
        int adj = (adjX * m) + adjY;

        if (isValid(adjX, adjY) && grid[adjX][adjY]) {
          if (ds.findUlParent(curr) != ds.findUlParent(adj)) {
            ds.unionBySize(curr, adj);
            count--;
          }
        }
      }

      res.push_back(count);
    }

    return res;
  }
};

int main() { return 0; }