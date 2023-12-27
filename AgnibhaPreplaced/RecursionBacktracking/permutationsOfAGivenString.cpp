#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<string> res;

  void solve(string in, string out) {
    if (in.size() == 0) {
      res.push_back(out);
      return;
    }

    for (int i = 0; i < in.length(); i++) {
      if (i >= 1 && in[i] == in[i - 1])
        continue;

      string newIn = in.substr(0, i) + in.substr(i + 1);
      string newOut = out + in[i];

      solve(newIn, newOut);
    }
  }

public:
  vector<string> find_permutation(string S) {
    // Code here there
    sort(begin(S), end(S));
    solve(S, "");
    return res;
  }
};

// Using Backtracking

/*
  Time Complexity : O(N*N!)
  Space Complexity : O(N)
*/

class Solution {
  vector<string> res;

  void permute(int idx, string &S) {
    if (idx >= S.length()) {
      res.push_back(S);
      return;
    }

    unordered_set<char> charPresent;

    for (int i = idx; i < S.length(); i++) {
      if (charPresent.find(S[i]) != charPresent.end())
        continue;

      swap(S[idx], S[i]);
      permute(idx + 1, S);
      swap(S[idx], S[i]);

      charPresent.insert(S[i]);
    }
  }

public:
  vector<string> find_permutation(string S) {
    // Code here there
    sort(begin(S), end(S));
    permute(0, S);
    return res;
  }
};

int main() { return 0; }
