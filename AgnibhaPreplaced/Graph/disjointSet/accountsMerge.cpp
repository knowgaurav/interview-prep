#include "bits/stdc++.h"
using namespace std;

/*
  Time Complexity : O(N*M*logN)
  Space Complexity : O(N*M)
*/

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

  int findUlParent(int node) {
    if (parent[node] == node)
      return node;

    return parent[node] = findUlParent(parent[node]);
  }

  void unionBySize(int u, int v) {
    int ulpU = findUlParent(u);
    int ulpV = findUlParent(v);

    if (ulpU == ulpV)
      return;

    int sizeU = size[ulpU];
    int sizeV = size[ulpV];

    if (sizeU < sizeV) {
      parent[ulpU] = ulpV;
      size[ulpV] += size[ulpU];
    } else {
      parent[ulpV] = ulpU;
      size[ulpU] += size[ulpV];
    }
  }
};

class Solution {
public:
  vector<vector<string>> accountsMerge(vector<vector<string>> &accounts) {
    // code here
    int n = accounts.size();
    unordered_map<string, int> emailToNum;
    DisjointSetUnionBySize ds(n);

    for (int i = 0; i < n; i++) {
      for (int j = 1; j < accounts[i].size(); j++) {
        string email = accounts[i][j];

        if (emailToNum.find(email) == emailToNum.end()) {
          emailToNum[email] = i;
        } else {
          ds.unionBySize(i, emailToNum[email]);
        }
      }
    }

    vector<string> emails[n];

    for (auto &it : emailToNum) {
      int ulParent = ds.findUlParent(it.second);
      emails[ulParent].push_back(it.first);
    }

    vector<vector<string>> res;

    for (int i = 0; i < n; i++) {
      if (emails[i].size() == 0)
        continue;

      vector<string> tempRes;
      tempRes.push_back(accounts[i][0]);

      sort(emails[i].begin(), emails[i].end());

      for (string &email : emails[i]) {
        tempRes.push_back(email);
      }

      res.push_back(tempRes);
    }

    return res;
  }
};

int main() { return 0; }