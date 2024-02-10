#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  string removeKdigits(string num, int k) {
    stack<char> st;
    int n = num.size();

    if (k >= n)
      return "0";

    for (int i = 0; i < n; i++) {
      char curr = num[i];
      while (k > 0 && !st.empty() && st.top() > curr) {
        st.pop();
        k--;
      }

      st.push(curr);
    }

    while (k) {
      st.pop();
      k--;
    }

    string res = "";

    while (!st.empty()) {
      res.push_back(st.top());
      st.pop();
    }

    reverse(begin(res), end(res));

    for (int i = 0; i < res.size(); i++) {
      if (res[i] != '0') {
        return res.substr(i);
      }
    }

    return "0";
  }
};

// Second Approach

class Solution {
public:
  string removeKdigits(string num, int k) {
    stack<char> st;
    int n = num.size();

    if (k >= n)
      return "0";

    for (int i = 0; i < n; i++) {
      char curr = num[i];
      while (k > 0 && !st.empty() && st.top() > curr) {
        st.pop();
        k--;
      }

      if (st.empty() && curr == '0')
        continue;
      st.push(curr);
    }

    while (!st.empty() && k) {
      st.pop();
      k--;
    }

    string res = "";

    while (!st.empty()) {
      res.push_back(st.top());
      st.pop();
    }

    reverse(begin(res), end(res));

    // for(int i=0; i<res.size(); i++){
    //     if(res[i] != '0'){
    //         return res.substr(i);
    //     }
    // }

    return res.size() > 0 ? res : "0";
  }
};

int main() { return 0; }