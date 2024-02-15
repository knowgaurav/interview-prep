#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<int> lo, in, visited;
  vector<int> res, mark;
  int timer;

  void findCutPoints(int node, int parent, vector<int> adj[]) {
    visited[node] = 1;
    lo[node] = in[node] = timer;
    timer++;

    int children = 0;

    for (int &n : adj[node]) {
      if (n == parent)
        continue;

      if (visited[n]) {
        lo[node] = min(lo[node], in[n]);
      } else {
        findCutPoints(n, node, adj);
        lo[node] = min(lo[node], lo[n]);

        if (lo[n] >= in[node] && parent != -1) {
          mark[node] = 1;
        }

        children++;
      }
    }

    if (parent == -1 && children > 1) {
      mark[node] = 1;
    }
  }

public:
  vector<int> articulationPoints(int n, vector<int> adj[]) {
    // Code here
    lo.resize(n, 0);
    in.resize(n, 0);
    visited.resize(n, 0);
    mark.resize(n, 0);

    for (int i = 0; i < n; i++) {
      if (!visited[i]) {
        findCutPoints(0, -1, adj);
      }
    }

    for (int i = 0; i < n; i++) {
      if (mark[i]) {
        res.push_back(i);
      }
    }

    if (res.size() == 0)
      res.push_back(-1);

    return res;
  }
};

int main() { return 0; }