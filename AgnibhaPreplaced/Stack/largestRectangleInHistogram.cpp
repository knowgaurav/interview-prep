#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int n;
  vector<int> nextSmallerLeft, nextSmallerRight;

  void getNextSmallerLeft(vector<int> &heights) {
    stack<pair<int, int>> st;
    st.push({-1, -1});

    for (int i = 0; i < n; i++) {
      while (!st.empty() && st.top().first >= heights[i])
        st.pop();

      nextSmallerLeft.push_back(st.top().second);
      st.push({heights[i], i});
    }
  }

  void getNextSmallerRight(vector<int> &heights) {
    stack<pair<int, int>> st;
    st.push({-1, n});

    for (int i = n - 1; i >= 0; i--) {
      while (!st.empty() && st.top().first >= heights[i])
        st.pop();

      nextSmallerRight.push_back(st.top().second);
      st.push({heights[i], i});
    }

    reverse(nextSmallerRight.begin(), nextSmallerRight.end());
  }

public:
  int largestRectangleArea(vector<int> &heights) {
    n = heights.size();
    getNextSmallerLeft(heights);
    getNextSmallerRight(heights);

    int res = 0;

    // for(int i=0; i<n; i++) cout << nextSmallerLeft[i] << " ";
    // cout << endl;
    // for(int i=0; i<n; i++) cout << nextSmallerRight[i] << " ";
    // cout << endl;

    for (int i = 0; i < n; i++) {
      int l = heights[i];
      int b = nextSmallerRight[i] - nextSmallerLeft[i] - 1;

      // cout << l << " " << b << endl;

      res = max(res, l * b);
    }

    return res;
  }
};

int main() { return 0; }