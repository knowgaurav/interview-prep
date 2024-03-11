#include "bits/stdc++.h"
using namespace std;

class TrieNode {
public:
  TrieNode *children[26];
  int endCount;

  TrieNode() {
    for (int i = 0; i < 26; i++)
      children[i] = NULL;
    endCount = 0;
  }
};

class Trie {
  TrieNode *root;

public:
  Trie() { root = new TrieNode(); }

  void insert(string &s) {
    TrieNode *curr = root;

    for (int i = 0; i < s.length(); i++) {
      int idx = s[i] - 'a';

      if (!curr->children[idx]) {
        curr->children[idx] = new TrieNode();
      }

      curr = curr->children[idx];
    }

    curr->endCount++;
  }

  bool search(string &s) {
    TrieNode *curr = root;

    for (int i = 0; i < s.length(); i++) {
      int idx = s[i] - 'a';

      if (!curr->children[idx]) {
        return false;
      }

      curr = curr->children[idx];
    }

    return curr->endCount > 0;
  }

  void erase(string &s) {
    TrieNode *curr = root;

    for (int i = 0; i < s.length(); i++) {
      int idx = s[i] - 'a';

      if (!curr->children[idx]) {
        return;
      }

      curr = curr->children[idx];
    }

    curr->endCount--;
  }
};

vector<string> getAllSubstr(string &s) {
  vector<string> res;
  int n = s.length();

  for (int i = 0; i < n; i++) {
    string temp = "";
    for (int j = i; j < n; j++) {
      temp += s[j];
      res.push_back(temp);
    }
  }

  return res;
}

class Solution {
public:
  vector<string> shortestSubstrings(vector<string> &arr) {
    Trie t;

    for (string &s : arr) {
      vector<string> allSubstr = getAllSubstr(s);

      for (string str : allSubstr) {
        t.insert(str);
      }
    }

    vector<string> res;

    for (string &curr : arr) {
      vector<string> allSubstr = getAllSubstr(curr);
      string currRes = "";

      for (string &s : allSubstr) {
        t.erase(s);
      }

      for (string &s : allSubstr) {
        if (!t.search(s)) {
          if (currRes == "")
            currRes = s;
          else if (s.length() < currRes.length())
            currRes = s;
          else if (s.length() == currRes.length())
            currRes = min(currRes, s);
        }
      }

      for (string &s : allSubstr) {
        t.insert(s);
      }

      res.push_back(currRes);
    }

    return res;
  }
};

int main() { return 0; }