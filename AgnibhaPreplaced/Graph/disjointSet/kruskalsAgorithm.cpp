#include "bits/stdc++.h"
using namespace std;

class DisjointSetUnionBySize {
private:
  vector<int> parent;
  vector<int> size;

public:
  DisjointSetUnionBySize(int n) {
    parent.resize(n + 1, 0);
    size.resize(n + 1, 1);

    for (int i = 0; i <= n; i++) {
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
};

class Solution {
public:
  // Function to find sum of weights of edges of the Minimum Spanning Tree.
  int spanningTree(int V, vector<vector<int>> adj[]) {
    // code here
    vector<vector<int>> edges;

    for (int i = 0; i < V; i++) {
      for (auto it : adj[i]) {
        edges.push_back({it[1], it[0], i});
      }
    }

    sort(begin(edges), end(edges));

    int res = 0;
    DisjointSetUnionBySize ds(V);

    for (int i = 0; i < edges.size(); i++) {
      int u = edges[i][1];
      int v = edges[i][2];
      int wt = edges[i][0];

      int ulPU = ds.findUltimateParent(u);
      int ulPV = ds.findUltimateParent(v);

      if (ulPU != ulPV) {
        res += wt;
        ds.unionBySize(u, v);
      }
    }

    return res;
  }
};

int main() { return 0; }