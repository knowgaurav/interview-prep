#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int solve(int steps, int value, int copy, int &n) {
    if (steps > n || value > n)
      return INT_MAX;
    if (value == n)
      return steps;

    // Copy
    int copyOp = solve(steps + 2, value * 2, value, n);

    // Paste
    int pasteOp = solve(steps + 1, value + copy, copy, n);

    return min(copyOp, pasteOp);
  }

public:
  int minSteps(int n) {
    if (n == 1)
      return 0;
    return solve(1, 1, 1, n);
  }
};

class Solution {
private:
#define INF 1000000;
  set<pair<int, int>> states;

  int solve(int screen, int clipboard, int n) {
    if (screen > n)
      return INF;
    if (screen == n)
      return 0;

    if (states.find({screen, clipboard}) != states.end()) {
      return INF;
    } else {
      states.insert({screen, clipboard});
    }

    int copy = 1 + solve(screen, screen, n);
    int paste = 1 + solve(screen + clipboard, clipboard, n);

    return min(copy, paste);
  }

public:
  int minSteps(int n) { return solve(1, 0, n); }
};

int main() { return 0; }