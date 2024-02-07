#include "bits/stdc++.h"
using namespace std;

typedef pair<int, int> pii;

class Comp {
public:
  bool operator()(pii &a, pii &b) {
    if (a.first == b.first) {
      return a.second > b.second;
    }

    return a.first > b.first;
  }
};

class Solution {
public:
  vector<int> topK(vector<int> &nums, int k) {
    // Code here
    unordered_map<int, int> freq;
    for (int &ele : nums)
      freq[ele]++;

    priority_queue<pii, vector<pii>, Comp> pq;

    for (auto it = freq.begin(); it != freq.end(); it++) {
      int key = it->first, val = it->second;

      // cout << key << " " << val << endl;

      // if(pq.size() < k){
      //     pq.push({val, key});
      // }else if(pq.top().first < val){
      //     pq.pop();
      //     pq.push({val, key});
      // }

      pq.push({val, key});

      if (pq.size() > k) {
        pq.pop();
      }
    }

    vector<int> res;

    while (!pq.empty()) {
      // cout << pq.top().first << " " << pq.top().second << endl;
      res.push_back(pq.top().second);
      pq.pop();
    }

    reverse(res.begin(), res.end());

    return res;
  }

  int main() { return 0; }