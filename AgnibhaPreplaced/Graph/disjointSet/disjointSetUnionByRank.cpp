#include "bits/stdc++.h"
using namespace std;

/*
    Time Complexity : O(4alpha) - Mathematically proven
    Space Complexity : O(V)
*/

class DisjointSet {
private:
  vector<int> parent;
  vector<int> rank;

public:
  DisjointSet(int n) {
    parent.resize(n + 1);
    rank.resize(n + 1, 0);

    for (int i = 0; i <= n; i++) {
      parent[i] = i;
    }
  }

  int findUltimateParent(int n) {
    if (n == parent[n])
      return n;

    // path compression
    return parent[n] = findUltimateParent(parent[n]);
  }

  void unionByRank(int u, int v) {
    int uUlParent = findUltimateParent(u);
    int vUlParent = findUltimateParent(v);

    if (uUlParent == vUlParent)
      return;

    int uRank = rank[u];
    int vRank = rank[v];

    if (uRank < vRank) {
      parent[u] = v;
    } else if (uRank > vRank) {
      parent[v] = u;
    } else {
      parent[u] = v;
      rank[v]++;
    }
  }
};

int main() {
  DisjointSet ds(7);
  ds.unionByRank(1, 2);
  ds.unionByRank(2, 3);
  ds.unionByRank(4, 5);
  ds.unionByRank(6, 7);
  ds.unionByRank(5, 6);

  // if 3 and 7 same or not
  if (ds.findUltimateParent(3) == ds.findUltimateParent(7)) {
    cout << "Same\n";
  } else
    cout << "Not same\n";

  ds.unionByRank(3, 7);

  if (ds.findUltimateParent(3) == ds.findUltimateParent(7)) {
    cout << "Same\n";
  } else
    cout << "Not same\n";
  return 0;
}