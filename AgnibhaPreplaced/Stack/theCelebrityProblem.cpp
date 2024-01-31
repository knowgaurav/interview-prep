#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  // Function to find if there is a celebrity in the party or not.
  int celebrity(vector<vector<int>> &M, int n) {
    // code here
    vector<int> inDegree(n, 0), outDegree(n, 0);

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (M[i][j]) {
          outDegree[i]++;
          inDegree[j]++;
        }
      }
    }

    int res = -1;

    for (int i = 0; i < n; i++) {
      if (inDegree[i] == n - 1 && outDegree[i] == 0) {
        res = i;
      }
    }

    return res;
  }
};

// Optimal Solution

class Solution {
  /*
      Time Complexity : O(N)
      Space Complexity : O(N)
  */

private:
  bool knows(int i, int j, vector<vector<int>> &M) { return M[i][j]; }

public:
  // Function to find if there is a celebrity in the party or not.
  int celebrity(vector<vector<int>> &M, int n) {
    // code here
    stack<int> st;

    // push all elements in stack
    for (int i = 0; i < n; i++) {
      st.push(i);
    }

    while (st.size() > 1) {
      int a = st.top();
      st.pop();
      int b = st.top();
      st.pop();

      if (knows(a, b, M)) {
        st.push(b);
      } else {
        st.push(a);
      }
    }

    int potentialRes = st.top();

    for (int i = 0; i < n; i++) {
      if (i != potentialRes && M[i][potentialRes] == 0) {
        return -1;
      }
    }

    for (int j = 0; j < n; j++) {
      if (M[potentialRes][j])
        return -1;
    }

    return potentialRes;
  }
};

int main() { return 0; }