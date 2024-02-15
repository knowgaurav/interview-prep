#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  bool dfs(int node, vector<vector<int>> &adjL, vector<int> &visited) {
    visited[node] = 1;

    for (int &n : adjL[node]) {
      if (!visited[n]) {
        dfs(n, adjL, visited);
      }
    }
  }

  int isPossible(vector<vector<int>> paths) {
    // Code here
    int n = paths.size();
    vector<vector<int>> adjL(n, vector<int>());
    vector<int> inDegree(n, 0);

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (paths[i][j]) {
          adjL[i].push_back(j);
          adjL[j].push_back(i);

          inDegree[j]++;
        }
      }
    }

    for (int i = 0; i < n; i++) {
      if (inDegree[i] % 2)
        return 0;
    }

    int components = 0;
    vector<int> visited(n, 0);

    for (int i = 0; i < n; i++) {
      if (!visited[i]) {
        dfs(i, adjL, visited);
        components++;
      }

      if (components > 1)
        return 0;
    }

    return 1;
  }
};

int main() { return 0; }