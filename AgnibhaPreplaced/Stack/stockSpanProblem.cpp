#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  // Function to calculate the span of stockâ€™s price for all n days.
  vector<int> calculateSpan(int price[], int n) {
    // Your code here
    stack<pair<int, int>> st;
    st.push({INT_MAX, -1});
    vector<int> res;

    for (int i = 0; i < n; i++) {
      while (!st.empty() && st.top().first <= price[i]) {
        st.pop();
      }

      if (st.empty())
        res.push_back(1);
      else
        res.push_back(i - st.top().second);

      st.push({price[i], i});
    }

    return res;
  }
};

int main() { return 0; }