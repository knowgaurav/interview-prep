#include "bits/stdc++.h"
using namespace std;

class TrieNode {
public:
  TrieNode *children[26];
  bool isEnd;

  TrieNode() {
    for (int i = 0; i < 26; i++) {
      children[i] = NULL;
    }

    isEnd = false;
  }
};

class Trie {
  TrieNode *root;

public:
  Trie() { root = new TrieNode(); }

  void insert(string word) {
    TrieNode *curr = root;

    for (int i = 0; i < word.length(); i++) {
      int idx = word[i] - 'a';
      if (curr->children[idx] == NULL) {
        curr->children[idx] = new TrieNode();
      }

      curr = curr->children[idx];
    }

    curr->isEnd = true;
  }

  bool search(string word) {
    TrieNode *curr = root;

    for (int i = 0; i < word.length(); i++) {
      int idx = word[i] - 'a';
      if (curr->children[idx] != NULL) {
        curr = curr->children[idx];
      } else {
        return false;
      }
    }

    return curr->isEnd;
  }

  bool startsWith(string prefix) {
    TrieNode *curr = root;

    for (int i = 0; i < prefix.length(); i++) {
      int idx = prefix[i] - 'a';
      if (curr->children[idx] != NULL) {
        curr = curr->children[idx];
      } else {
        return false;
      }
    }

    return true;
  }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */

int main() { return 0; }