#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  int subarrayBitwiseORs(vector<int> &arr) {
    set<int> prev, res;

    for (int &ele : arr) {
      set<int> curr;
      prev.insert(0);

      for (const int &p : prev) {
        curr.insert(ele | p);
        res.insert(ele | p);
      }

      prev = curr;
    }

    return res.size();
  }
};

int main() { return 0; }