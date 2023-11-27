#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int totalFruit(vector<int> &fruits) {
    int res = 0, currCount = 0;
    unordered_map<int, int> m1;

    for (int left = 0, right = 0; right < fruits.size(); right++) {
      currCount++;
      m1[fruits[right]]++;

      while (left <= right && m1.size() > 2) {
        int fruit = fruits[left++];
        if (m1[fruit] == 1) {
          m1.erase(fruit);
        } else {
          m1[fruit]--;
        }

        currCount--;
      }

      res = max(res, currCount);
    }

    return res;
  }
};

int main() { return 0; }