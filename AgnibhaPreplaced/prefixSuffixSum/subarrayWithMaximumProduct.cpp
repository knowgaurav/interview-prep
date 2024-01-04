#include "bits/stdc++.h"
using namespace std;

int subarrayWithMaxProduct(vector<int> &arr) {
  // Write your code here.
  int prefix = 1, suffix = 1;
  int res = -1e9, n = arr.size();

  for (int i = 0; i < n; i++) {
    prefix = prefix == 0 ? 1 : prefix;
    suffix = suffix == 0 ? 1 : suffix;

    prefix *= arr[i];
    suffix *= arr[n - i - 1];

    res = max(res, max(prefix, suffix));
  }

  return res;
}

int main() { return 0; }