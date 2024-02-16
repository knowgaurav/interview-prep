#include "bits/stdc++.h"
using namespace std;

// Dijkstra doesn't work on negative weight edges (Important)
// As it will fall in an infinite loop

#define pi pair<int, int>
class Solution {
public:
  // Function to find the shortest distance of all the vertices
  // from the source vertex S.
  vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) {
    // Code here
    vector<int> dist(V, 1e9);
    vector<bool> visited(V, false);

    priority_queue<pi, vector<pi>, greater<pi>> minHeap;

    minHeap.push({0, S});
    dist[S] = 0;

    while (!minHeap.empty()) {
      pi curr = minHeap.top();
      minHeap.pop();

      int currNode = curr.second;
      int currDist = curr.first;

      if (visited[currNode])
        continue;
      visited[currNode] = true;

      for (auto neighbour : adj[currNode]) {
        int n = neighbour[0];
        int wt = neighbour[1];

        if (dist[currNode] + wt < dist[n]) {
          dist[n] = dist[currNode] + wt;
          minHeap.push({dist[n], n});
        }
      }
    }

    return dist;
  }
};

int main() { return 0; }