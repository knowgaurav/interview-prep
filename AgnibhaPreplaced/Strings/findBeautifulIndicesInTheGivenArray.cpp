#include "bits/stdc++.h"
using namespace std;

// Brute Force

class Solution {
public:
  vector<int> beautifulIndices(string s, string a, string b, int k) {
    vector<int> occA, occB;
    int aL = a.length(), bL = b.length(), n = s.length();

    int i = 0, j = 0;
    while (i < n) {
      if (s[i] == a[j]) {
        int k = i;
        bool flag = true;
        for (int j = 0; j < min(n, aL); j++) {
          if (s[k] == a[j])
            k++;
          else {
            flag = false;
            break;
          }
        }

        if (flag)
          occA.push_back(i);
      }

      i++;
    }

    i = 0, j = 0;
    while (i < n) {
      if (s[i] == b[j]) {
        int k = i;
        bool flag = true;
        for (int j = 0; j < min(n, bL); j++) {
          if (s[k] == b[j])
            k++;
          else {
            flag = false;
            break;
          }
        }

        if (flag)
          occB.push_back(i);
      }

      i++;
    }

    // for(int ele : occA) cout << ele << " ";
    // cout << endl;
    // for(int ele : occB) cout << ele << " ";
    // cout << endl;

    vector<int> res;

    for (int i = 0; i < occA.size(); i++) {
      for (int j = 0; j < occB.size(); j++) {
        if (abs(occA[i] - occB[j]) <= k) {
          res.push_back(occA[i]);
          break;
        }
      }
    }

    return res;
  }
};

// Optimal - Using KMP & Binary Search

class Solution {
private:
  vector<int> getLPS(string &s) {
    vector<int> res(s.length(), 0);
    int pre = 0, suff = 1;

    while (suff < s.length()) {
      if (s[pre] == s[suff]) {
        res[suff] = pre + 1;
        pre++;
        suff++;
      } else {
        if (pre == 0) {
          res[suff] = 0;
          suff++;
        } else {
          pre = res[pre - 1];
        }
      }
    }

    return res;
  }

  vector<int> getIndicesUsingKMP(string &s, string &pat) {
    vector<int> patLPS = getLPS(pat);
    vector<int> res;
    int i = 0, j = 0, pL = pat.length();

    while (i < s.length()) {
      if (s[i] == pat[j]) {
        i++;
        j++;

        if (j == pL) {
          res.push_back(i - j);
          j = patLPS[j - 1];
        }
      } else {
        if (j == 0) {
          i++;
        } else {
          j = patLPS[j - 1];
        }
      }
    }

    return res;
  }

public:
  vector<int> beautifulIndices(string s, string a, string b, int k) {
    vector<int> occA, occB;

    occA = getIndicesUsingKMP(s, a);
    occB = getIndicesUsingKMP(s, b);

    // for(int ele : occA) cout << ele << " ";
    // cout << endl;
    // for(int ele : occB) cout << ele << " ";

    vector<int> res;

    for (int &idx : occA) {
      int leftLimit = idx - k;
      int rightLimit = idx + k;

      auto it = lower_bound(occB.begin(), occB.end(), leftLimit);

      if (it != occB.end() && *it <= rightLimit) {
        res.push_back(idx);
      }
    }

    return res;
  }
};

int main() { return 0; }