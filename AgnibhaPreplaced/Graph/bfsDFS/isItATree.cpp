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
private:
  void dfs(int curr, vector<int> adj[], vector<int> &visited) {
    visited[curr] = 1;

    for (auto &neighbour : adj[curr]) {
      if (!visited[neighbour]) {
        dfs(neighbour, adj, visited);
      }
    }
  }

  int getNumberOfComponents(int n, vector<int> adj[]) {
    int res = 0;
    vector<int> visited(n, 0);

    for (int i = 0; i < n; i++) {
      if (!visited[i]) {
        dfs(i, adj, visited);
        res++;
      }
    }

    return res;
  }

  bool checkCycle(int curr, vector<int> adj[], int parent,
                  vector<int> &visited) {
    visited[curr] = true;

    for (int &neighbour : adj[curr]) {
      if (!visited[neighbour]) {
        if (checkCycle(neighbour, adj, curr, visited))
          return true;
      } else if (neighbour != parent) {
        return true;
      }
    }

    return false;
  }

public:
  int isTree(int n, int m, vector<vector<int>> &adj) {
    // code here
    vector<int> adjL[n];
    DisjointSetUnionBySize ds(n);

    for (auto &it : adj) {
      int u = it[0];
      int v = it[1];

      ds.unionBySize(u, v);
      adjL[u].push_back(v);
      adjL[v].push_back(u);
    }

    int noOfComponents = getNumberOfComponents(n, adjL);

    if (noOfComponents > 1)
      return 0;

    vector<int> visited(n, 0);
    bool cycle = checkCycle(0, adjL, -1, visited);

    return !cycle;
  }
};

int main() { return 0; }