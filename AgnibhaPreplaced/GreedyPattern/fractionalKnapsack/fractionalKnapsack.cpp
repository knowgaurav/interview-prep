#include "bits/stdc++.h"
using namespace std;

class Solution {
public:
  static bool comp(Item i1, Item i2) {
    return (i1.value / (1.0 * i1.weight)) > (i2.value / (1.0 * i2.weight));
  }

  // Function to get the maximum total value in the knapsack.
  double fractionalKnapsack(int W, Item arr[], int n) {
    // Your code here
    sort(arr, arr + n, comp);

    double res = 0;

    for (int i = 0; i < n; i++) {
      if (arr[i].weight <= W) {
        res += arr[i].value;
        W -= arr[i].weight;
      } else {
        res += (arr[i].value / (1.0 * arr[i].weight)) * W;
        break;
      }
    }

    return res;
  }
};

int main() { return 0; }