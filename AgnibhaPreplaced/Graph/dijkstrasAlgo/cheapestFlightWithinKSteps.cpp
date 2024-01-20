#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int CheapestFLight(int n, vector<vector<int>> &flights, int src, int dst,
                     int K) {
    // Code here
    vector<int> cost(n, INT_MAX);
    queue<pair<int, int>> visitOrder;
    int steps = 0;

    vector<pair<int, int>> adj[n];

    for (auto &it : flights) {
      int u = it[0];
      int v = it[1];
      int c = it[2];

      adj[u].push_back({v, c});
    }

    visitOrder.push({src, 0});
    cost[src] = 0;

    while (!visitOrder.empty() && steps <= K) {
      int size = visitOrder.size();

      while (size--) {
        int curr = visitOrder.front().first;
        int currCost = visitOrder.front().second;
        visitOrder.pop();

        for (auto neighbour : adj[curr]) {
          int adjCost = neighbour.second;
          int n = neighbour.first;

          if (currCost + adjCost < cost[n]) {
            cost[n] = currCost + adjCost;
            visitOrder.push({n, cost[n]});
          }
        }
      }

      steps++;
    }

    return cost[dst] == INT_MAX ? -1 : cost[dst];
  }
};

int main() { return 0; }