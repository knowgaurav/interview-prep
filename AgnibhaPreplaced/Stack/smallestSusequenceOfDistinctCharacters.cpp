#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  string smallestSubsequence(string s) {
    int n = s.length();
    string res = "";
    stack<char> st;
    vector<int> lastIdx(26, -1);
    vector<int> considered(26, false);

    for (int i = 0; i < s.length(); i++) {
      lastIdx[s[i] - 'a'] = i;
    }

    for (int i = 0; i < s.length(); i++) {
      int curr = s[i] - 'a';

      if (considered[curr])
        continue;

      while (!st.empty() && s[i] < st.top() && lastIdx[st.top() - 'a'] > i) {
        considered[st.top() - 'a'] = false;
        st.pop();
      }

      st.push(s[i]);
      considered[curr] = true;
    }

    while (!st.empty()) {
      res.push_back(st.top());
      st.pop();
    }

    reverse(begin(res), end(res));

    return res;
  }
};

int main() { return 0; }