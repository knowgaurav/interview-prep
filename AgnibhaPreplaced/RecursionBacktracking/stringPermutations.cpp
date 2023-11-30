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
      string newIn = in.substr(0, i) + in.substr(i + 1);
      string newOut = out + in[i];

      solve(newIn, newOut);
    }
  }

public:
  vector<string> permutation(string S) {
    // Code here there
    solve(S, "");
    sort(begin(res), end(res));
    return res;
  }
};

int main() { return 0; }