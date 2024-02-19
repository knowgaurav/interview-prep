#include "bits/stdc++.h"
using namespace std;

class TrieNode {
public:
  TrieNode *children[2];
  bool isEnd;

  TrieNode() {
    children[0] = children[1] = NULL;
    isEnd = false;
  }
};

int getPow(int n, int p) {
  if (p == 0)
    return 1;

  int temp = getPow(n, p / 2);

  if (p % 2 == 0) {
    return temp * temp;
  }

  return temp * temp * n;
}

class Trie {
  TrieNode *root;

public:
  Trie() { root = new TrieNode(); }

  void insertNum(int num) {
    TrieNode *curr = root;

    for (int i = 31; i >= 0; i--) {
      int mask = 1 << i;
      int idx = (num >> i) & 1;

      // cout << num << " " << i << " " << idx << endl;

      if (curr->children[idx] == NULL) {
        curr->children[idx] = new TrieNode();
      }

      curr = curr->children[idx];
    }

    curr->isEnd = true;
  }

  int getMaxXor(int num) {
    TrieNode *curr = root;
    int res = 0;

    for (int i = 31; i >= 0; i--) {
      int idx = (num >> i) & 1;

      if (curr->children[!idx] != NULL) {
        res += getPow(2, i);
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
  int findMaximumXOR(vector<int> &nums) {
    int res = 0;
    Trie t;

    for (int num : nums)
      t.insertNum(num);
    for (int num : nums)
      res = max(res, t.getMaxXor(num));

    return res;
  }
};

int main() { return 0; }