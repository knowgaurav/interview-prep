#include "bits/stdc++.h"
using namespace std;

class DisjointSet {
private:
  vector<int> size;
  vector<int> parent;

public:
  DisjointSet(int n) {
    size.resize(n + 1, 1);
    parent.resize(n + 1, 0);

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
    int ulParentU = findUltimateParent(u);
    int ulParentV = findUltimateParent(v);

    if (ulParentU == ulParentV)
      return;

    int uSize = size[ulParentU];
    int vSize = size[ulParentV];

    if (uSize >= vSize) {
      size[ulParentU] += size[ulParentV];
      parent[ulParentV] = ulParentU;
    } else {
      size[ulParentV] += size[ulParentU];
      parent[ulParentU] = ulParentV;
    }
  }
};

int main() {
  DisjointSet ds(7);
  ds.unionBySize(1, 2);
  ds.unionBySize(2, 3);
  ds.unionBySize(4, 5);
  ds.unionBySize(6, 7);
  ds.unionBySize(5, 6);

  // if 3 and 7 same or not
  if (ds.findUltimateParent(3) == ds.findUltimateParent(7)) {
    cout << "Same\n";
  } else
    cout << "Not same\n";

  ds.unionBySize(3, 7);

  if (ds.findUltimateParent(3) == ds.findUltimateParent(7)) {
    cout << "Same\n";
  } else
    cout << "Not same\n";
  return 0;
}