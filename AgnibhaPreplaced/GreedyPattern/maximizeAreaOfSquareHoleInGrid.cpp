#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  int getMaxConsecutives(vector<int> &bars) {
    int res = 1, curr = 1;

    for (int i = 1; i < bars.size(); i++) {
      if (bars[i] == bars[i - 1] + 1) {
        curr++;
      } else {
        curr = 1;
      }

      res = max(res, curr);
    }

    return res;
  }

public:
  int maximizeSquareHoleArea(int n, int m, vector<int> &hBars,
                             vector<int> &vBars) {
    sort(begin(hBars), end(hBars));
    sort(begin(vBars), end(vBars));

    int maxConsecutivesHBars = getMaxConsecutives(hBars);
    int maxConsecutivesVBars = getMaxConsecutives(vBars);

    return pow(min(maxConsecutivesHBars, maxConsecutivesVBars) + 1, 2);
  }
};

int main() { return 0; }