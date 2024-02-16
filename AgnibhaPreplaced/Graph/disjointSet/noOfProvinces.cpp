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
  int numProvinces(vector<vector<int>> adj, int V) {
    // code here
    DisjointSetUnionBySize ds(V);

    for (int i = 0; i < V; i++) {
      for (int j = 0; j < V; j++) {
        if (i != j && adj[i][j]) {
          ds.unionBySize(i, j);
        }
      }
    }

    return ds.noOfParents();
  }
};

int main() { return 0; }