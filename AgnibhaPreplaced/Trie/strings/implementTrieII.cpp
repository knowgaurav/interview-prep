#include <bits/stdc++.h>

class TrieNode {
public:
  TrieNode *children[26];
  int endCount, prefixCount;

  TrieNode() {
    for (int i = 0; i < 26; i++) {
      children[i] = NULL;
    }

    endCount = 0;
    prefixCount = 0;
  }
};

class Trie {
public:
  TrieNode *root;

  Trie() {
    // Write your code here.
    root = new TrieNode();
  }

  void insert(string &word) {
    // Write your code here.
    TrieNode *curr = root;

    for (int i = 0; i < word.length(); i++) {
      int idx = word[i] - 'a';

      if (curr->children[idx] == NULL) {
        curr->children[idx] = new TrieNode();
      }

      curr = curr->children[idx];
      curr->prefixCount++;
    }

    curr->endCount++;
  }

  int countWordsEqualTo(string &word) {
    // Write your code here.
    TrieNode *curr = root;

    for (int i = 0; i < word.length(); i++) {
      int idx = word[i] - 'a';

      if (curr->children[idx] == NULL) {
        return 0;
      }

      curr = curr->children[idx];
    }

    return curr->endCount;
  }

  int countWordsStartingWith(string &word) {
    // Write your code here.
    TrieNode *curr = root;

    for (int i = 0; i < word.length(); i++) {
      int idx = word[i] - 'a';

      if (curr->children[idx] == NULL) {
        return 0;
      }

      curr = curr->children[idx];
    }

    return curr->prefixCount;
  }

  void erase(string &word) {
    // Write your code here.
    TrieNode *curr = root;

    for (int i = 0; i < word.length(); i++) {
      int idx = word[i] - 'a';

      if (curr->children[idx] == NULL) {
        return;
      }

      curr = curr->children[idx];
      curr->prefixCount--;
    }

    curr->endCount--;
  }
};
