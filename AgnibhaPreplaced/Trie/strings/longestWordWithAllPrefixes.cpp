#include "bits/stdc++.h"
using namespace std;

#include <bits/stdc++.h>

class TrieNode {
public:
  TrieNode *children[26];
  bool isEnd;
};

class Trie {
  TrieNode *root;

public:
  Trie() { root = new TrieNode(); }

  void insert(string &word) {
    TrieNode *curr = root;

    for (int i = 0; i < word.size(); i++) {
      int idx = word[i] - 'a';
      if (curr->children[idx] == NULL) {
        curr->children[idx] = new TrieNode();
      }

      curr = curr->children[idx];
    }

    curr->isEnd = true;
  }

  bool isAllPrefixExists(string &word) {
    TrieNode *curr = root;

    for (int i = 0; i < word.size(); i++) {
      int idx = word[i] - 'a';
      curr = curr->children[idx];

      if (!curr->isEnd)
        return false;
    }

    return curr->isEnd;
  }
};

string completeString(int n, vector<string> &a) {
  // Write your code here.
  Trie t;

  for (string &s : a) {
    t.insert(s);
  }

  string res = "";

  for (string &s : a) {
    if (t.isAllPrefixExists(s)) {
      if (res.size() < s.size()) {
        res = s;
      }

      if (s.size() == res.size()) {
        res = s < res ? s : res;
      }
    }
  }

  if (res == "")
    res = "None";

  return res;
}

int main() { return 0; }