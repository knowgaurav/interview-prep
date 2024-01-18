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
public:
  int maxRemove(vector<vector<int>> &stones, int n) {
    // Code here
    DisjointSetUnionBySize ds(20001);

    for (int i = 0; i < n; i++) {
      int r = stones[i][0];
      int c = stones[i][1] + 10000;

      ds.unionBySize(r, c);
    }

    set<int> uniqueParents;

    for (int i = 0; i < n; i++) {
      int parent = ds.findUlParent(stones[i][0]);
      uniqueParents.insert(parent);
    }

    return n - uniqueParents.size();
  }
};

int main() { return 0; }