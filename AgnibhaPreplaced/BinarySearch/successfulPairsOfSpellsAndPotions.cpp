#include "bits/stdc++.h"
using namespace std;

class Solution {

  /*
      Time Complexity : O(NlogN)
      Space Complexity : O(1)
  */

private:
  int getFirstWorkingPotionIdx(int spell, vector<int> &potions,
                               long long success) {
    int res = -1;
    int m = potions.size();
    int l = 0, h = m - 1;

    while (l <= h) {
      int m = l + (h - l) / 2;

      long long pairProduct = potions[m] * 1LL * spell;
      if (pairProduct >= success) {
        res = m;
        h = m - 1;
      } else {
        l = m + 1;
      }
    }

    return res;
  }

public:
  vector<int> successfulPairs(vector<int> &spells, vector<int> &potions,
                              long long success) {
    vector<int> res;
    int m = potions.size();
    sort(begin(potions), end(potions));

    for (int s : spells) {
      int successPotions;
      int idx = getFirstWorkingPotionIdx(s, potions, success);

      if (idx == -1) {
        successPotions = 0;
      } else {
        successPotions = m - idx;
      }

      res.push_back(successPotions);
    }

    return res;
  }
};

int main() { return 0; }