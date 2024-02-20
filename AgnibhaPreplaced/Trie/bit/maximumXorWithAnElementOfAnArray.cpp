#include "bits/stdc++.h"
using namespace std;

class TrieNode {
public:
  TrieNode *children[2];
  bool isEnd = true;

  TrieNode() {
    children[0] = children[1] = NULL;
    isEnd = false;
  }
};

class Trie {
  TrieNode *root;

public:
  Trie() { root = new TrieNode(); }

  void insert(int num) {
    TrieNode *curr = root;

    for (int i = 31; i >= 0; i--) {
      int idx = (num >> i) & 1;

      if (curr->children[idx] == NULL) {
        curr->children[idx] = new TrieNode();
      }

      curr = curr->children[idx];
    }

    curr->isEnd = true;
  }

  int getMaxXor(int num) {
    TrieNode *curr = root;

    if (!curr->children[0] && !curr->children[1])
      return -1;

    int res = 0;

    for (int i = 31; i >= 0; i--) {
      int idx = (num >> i) & 1;

      if (!curr)
        return -1;

      if (curr->children[!idx] != NULL) {
        res = res | (1 << i);
        curr = curr->children[!idx];
      } else {
        curr = curr->children[idx];
      }
    }

    return res;
  }
};

class Solution {
public:
  vector<int> maximizeXor(vector<int> &nums, vector<vector<int>> &queries) {
    int n = nums.size(), q = queries.size();
    sort(nums.begin(), nums.end());

    vector<int> res(q, 0);
    vector<vector<int>> queriesTemp;

    for (int i = 0; i < q; i++) {
      queriesTemp.push_back({queries[i][1], queries[i][0], i});
    }

    sort(queriesTemp.begin(), queriesTemp.end());

    Trie t;
    int j = 0;

    for (auto &q : queriesTemp) {
      int x = q[1];
      int m = q[0];

      while (j < n && nums[j] <= m) {
        t.insert(nums[j]);
        j++;
      }

      int idx = q[2];
      res[idx] = t.getMaxXor(x);
    }

    return res;
  }
};

int main() { return 0; }