#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<int> visited, topoOrder;

  void getTopoOrder(int node, vector<vector<int>> &adj) {
    visited[node] = 1;

    for (int &n : adj[node]) {
      if (!visited[n]) {
        getTopoOrder(n, adj);
      }
    }

    topoOrder.push_back(node);
  }

  void dfs(int node, vector<vector<int>> &adj) {
    visited[node] = 1;

    for (int &n : adj[node]) {
      if (!visited[n]) {
        dfs(n, adj);
      }
    }
  }

public:
  // Function to find number of strongly connected components in the graph.
  int kosaraju(int V, vector<vector<int>> &adj) {
    // code here
    visited.resize(V, 0);

    for (int i = 0; i < V; i++) {
      if (!visited[i]) {
        getTopoOrder(i, adj);
      }
    }

    vector<vector<int>> revAdj(V, vector<int>());

    for (int i = 0; i < V; i++) {
      for (int &n : adj[i]) {
        revAdj[n].push_back(i);
      }
    }

    // for(int i=0; i<V; i++) cout << topoOrder[i] << " ";
    // cout << endl;

    fill(visited.begin(), visited.end(), 0);
    int res = 0;
    reverse(topoOrder.begin(), topoOrder.end());

    for (int i = 0; i < V; i++) {
      if (!visited[topoOrder[i]]) {
        dfs(topoOrder[i], revAdj);
        res++;
      }
    }

    return res;
  }
};

int main() { return 0; }