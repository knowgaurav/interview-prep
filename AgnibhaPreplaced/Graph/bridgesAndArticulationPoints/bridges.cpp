#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<vector<int>> adjL, res;
  vector<int> in, lo, visited;
  int timer = 0;

  void findBridges(int node, int parent) {
    visited[node] = 1;
    in[node] = lo[node] = timer;
    timer++;

    for (int &n : adjL[node]) {
      if (n == parent)
        continue;
      if (visited[n]) {
        // back edge
        lo[node] = min(lo[node], in[n]);
      } else {
        // forward edge
        findBridges(n, node);

        if (lo[n] > in[node]) {
          res.push_back({node, n});
        }

        lo[node] = min(lo[node], lo[n]);
      }
    }
  }

public:
  vector<vector<int>> criticalConnections(int n,
                                          vector<vector<int>> &connections) {
    adjL.resize(n, vector<int>());

    for (auto it : connections) {
      int u = it[0];
      int v = it[1];

      adjL[u].push_back(v);
      adjL[v].push_back(u);
    }

    visited.resize(n, 0);
    in.resize(n, 0);
    lo.resize(n, 0);

    findBridges(0, -1);

    return res;
  }
};

int main() { return 0; }