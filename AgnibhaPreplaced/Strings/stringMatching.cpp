#include "bits/stdc++.h"
using namespace std;

// Brute Force

/*
    Time Complexity : O(m*n)
    Space Complexity : O(1)
*/

class Solution {
public:
  vector<int> search(string pat, string txt) {
    // code here
    vector<int> res;

    for (int i = 0; i < txt.size(); i++) {
      int currI = i;
      int j = 0;

      while (j < pat.size()) {
        if (txt[currI] == pat[j]) {
          currI++;
          j++;
        } else {
          break;
        }

        if (j >= pat.size()) {
          res.push_back(i + 1);
        }
      }
    }

    if (res.size() == 0)
      res.push_back(-1);

    return res;
  }
};

class Solution {
public:
  int strStr(string haystack, string needle) {
    int m = haystack.size(), n = needle.size();
    for (int i = 0; i < m - n + 1; i++) {
      for (int j = 0; j < n; j++) {
        if (haystack[i + j] != needle[j]) {
          break;
        }

        if (j == n - 1) {
          return i;
        }
      }
    }

    return -1;
  }
};

int main() { return 0; }