#include "bits/stdc++.h"
using namespace std;

class Solution {
#define vi vector<int>
#define vvi vector<vector<int>>
  typedef pair<int, int> pi;

public:
  int networkDelayTime(vector<vector<int>> &times, int n, int k) {
    vector<vector<pi>> adjL(n + 1);

    for (auto &it : times) {
      int u = it[0];
      int v = it[1];
      int wt = it[2];

      adjL[u].push_back({v, wt});
    }

    vi timeTaken(n + 1, 1e9);
    vi visited(n + 1, 0);
    set<pi> visitOrder;

    visitOrder.insert({0, k});
    timeTaken[k] = 0;

    while (visitOrder.size() > 0) {
      pi curr = *visitOrder.begin();
      visitOrder.erase(visitOrder.begin());

      int currNode = curr.second;
      int dist = curr.first;

      if (visited[currNode])
        continue;
      visited[currNode] = true;

      for (auto neighbour : adjL[currNode]) {
        int n = neighbour.first;
        int time = neighbour.second;

        if ((timeTaken[currNode] + time) < timeTaken[n]) {
          timeTaken[n] = timeTaken[currNode] + time;
          visitOrder.insert({timeTaken[n], n});
        }
      }
    }

    int res = 0;
    timeTaken[0] = -1;

    for (int &t : timeTaken) {
      if (t == 1e9)
        return -1;
      res = max(res, t);
    }

    return res;
  }
};

int main() { return 0; }