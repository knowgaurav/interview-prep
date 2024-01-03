#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
  typedef long long ll;
  vector<ll> res;

  void solve(ll num, ll target, vector<ll> &temp) {
    if (target == 0) {
      if (temp.size() > res.size())
        res = temp;
      return;
    }

    if (target < 0)
      return;

    for (ll i = num; i <= target; i += 2) {
      if (i <= target) {
        temp.push_back(i);
        solve(i + 2, target - i, temp);
        temp.pop_back();
      }

      if (res.size() > 0)
        break;
    }
  }

public:
  vector<long long> maximumEvenSplit(long long finalSum) {
    if (finalSum % 2)
      return res;

    vector<ll> temp;
    solve(2, finalSum, temp);

    return res;
  }
};

int main() { return 0; }