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

  int findUltimateParent(int node) {
    if (parent[node] == node)
      return node;

    return parent[node] = findUltimateParent(parent[node]);
  }

  void unionBySize(int u, int v) {
    int ultimatePU = findUltimateParent(u);
    int ultimatePV = findUltimateParent(v);

    if (ultimatePU == ultimatePV)
      return;

    int sizeU = size[ultimatePU];
    int sizeV = size[ultimatePV];

    if (sizeU < sizeV) {
      parent[ultimatePU] = ultimatePV;
      size[ultimatePV] += size[ultimatePU];
    } else {
      parent[ultimatePV] = ultimatePU;
      size[ultimatePU] += size[ultimatePV];
    }
  }

  int noOfParents() {
    int res = 0;

    for (int i = 0; i < parent.size(); i++) {
      if (parent[i] == i)
        res++;
    }

    return res;
  }
};

class Solution {
public:
  int Solve(int n, vector<vector<int>> &edge) {
    // code here
    int extraEdges = 0;
    DisjointSetUnionBySize ds(n);

    for (auto it : edge) {
      int u = it[0];
      int v = it[1];

      int ulpU = ds.findUltimateParent(u);
      int vlpV = ds.findUltimateParent(v);

      if (ulpU != vlpV) {
        ds.unionBySize(u, v);
      } else {
        extraEdges++;
      }
    }

    int reqEdges = ds.noOfParents() - 1;

    if (extraEdges >= reqEdges)
      return reqEdges;

    return -1;
  }
};

int main() { return 0; }