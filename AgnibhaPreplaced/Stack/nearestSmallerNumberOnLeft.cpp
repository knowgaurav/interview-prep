#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  vector<int> leftSmaller(int n, int arr[]) {
    // code here
    stack<int> st;
    vector<int> res;

    for (int i = 0; i < n; i++) {
      while (!st.empty() && st.top() >= arr[i]) {
        st.pop();
      }

      if (st.empty())
        res.push_back(-1);
      else
        res.push_back(st.top());

      st.push(arr[i]);
    }

    return res;
  }
};

int main() { return 0; }