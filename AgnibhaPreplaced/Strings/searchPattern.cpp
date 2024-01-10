#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<int> getLPS(string &pat, int n) {
    vector<int> lps(n, 0);
    int pre = 0;

    for (int suff = 1; suff < n;) {
      if (pat[pre] == pat[suff]) {
        lps[suff] = pre + 1;
        pre++;
        suff++;
      } else {
        if (pre == 0) {
          lps[suff] = 0;
          suff++;
        } else {
          pre = lps[pre - 1];
        }
      }
    }

    return lps;
  }

public:
  vector<int> search(string pat, string txt) {
    // code here
    int m = txt.size(), n = pat.size();
    vector<int> lps = getLPS(pat, n);
    vector<int> res;

    int i = 0, j = 0;

    // KMP Implementation
    while (i < m && j < n) {
      if (txt[i] == pat[j]) {
        i++;
        j++;

        if (j == n) {
          res.push_back(i - j + 1);
          j = lps[j - 1];
        }
      } else {
        if (j == 0)
          i++;
        else {
          j = lps[j - 1];
        }
      }
    }

    return res;
  }
};

int main() { return 0; }