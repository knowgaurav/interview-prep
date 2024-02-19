//{ Driver Code Starts
#include <bits/stdc++.h>

using namespace std;

int countDistinctSubstring(string s);

int main() {
  int t, l, i, j;
  int temp;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    cout << countDistinctSubstring(s) << endl;
  }
}

// } Driver Code Ends

/*You are required to complete this method */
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

  int insertAndCountSubstr(string &word) {
    int res = 0;

    for (int i = 0; i < word.size(); i++) {
      TrieNode *curr = root;

      for (int j = i; j < word.size(); j++) {
        int idx = word[j] - 'a';

        if (curr->children[idx] == NULL) {
          curr->children[idx] = new TrieNode();
        }

        curr = curr->children[idx];

        if (!curr->isEnd) {
          res++;
          curr->isEnd = true;
        }
      }
    }

    return res;
  }
};

int countDistinctSubstring(string s) {
  // Your code here
  Trie t;
  return t.insertAndCountSubstr(s) + 1;
}

int main() { return 0; }