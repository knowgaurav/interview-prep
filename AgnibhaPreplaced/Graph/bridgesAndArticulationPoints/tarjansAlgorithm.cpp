#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  vector<int> in, lo, visited, onStack;
  stack<int> st;
  vector<vector<int>> res;
  int timer;

  void dfs(int node, int parent, vector<int> adj[]) {
    visited[node] = 1;
    in[node] = lo[node] = timer++;

    st.push(node);
    onStack[node] = 1;

    for (int &n : adj[node]) {
      // if(n == parent) continue;
      if (visited[n] && onStack[n]) {
        lo[node] = min(lo[node], in[n]);
      } else if (!visited[n]) {
        dfs(n, node, adj);

        if (onStack[n]) {
          lo[node] = min(lo[node], lo[n]);
        }
      }
    }

    if (lo[node] == in[node]) {
      vector<int> temp;

      while (1) {
        int curr = st.top();
        st.pop();
        onStack[curr] = false;
        temp.push_back(curr);

        if (curr == node) {
          sort(begin(temp), end(temp));
          res.push_back(temp);
          break;
        }
      }
    }
  }

public:
  // Function to return a list of lists of integers denoting the members
  // of strongly connected components in the given graph.
  vector<vector<int>> tarjans(int V, vector<int> adj[]) {
    // code here
    in.resize(V, 0);
    lo.resize(V, 0);
    visited.resize(V, 0);
    onStack.resize(V, 0);

    for (int i = 0; i < V; i++) {
      if (!visited[i]) {
        dfs(i, -1, adj);
      }
    }

    sort(res.begin(), res.end());

    return res;
  }
};

int main() { return 0; }