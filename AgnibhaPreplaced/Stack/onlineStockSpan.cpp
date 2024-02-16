#include "bits/stdc++.h"
using namespace std;

class StockSpanner {
private:
  int currDay;
  stack<pair<int, int>> st;

public:
  StockSpanner() {
    st.push({INT_MAX, -1});
    currDay = 0;
  }

  int next(int price) {
    while (!st.empty() && st.top().first <= price)
      st.pop();

    int res = currDay - st.top().second;

    st.push({price, currDay});
    currDay += 1;

    return res;
  }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */

int main() { return 0; }