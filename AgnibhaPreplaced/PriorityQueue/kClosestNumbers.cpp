#include "bits/stdc++.h"
using namespace std;

class Comp {
public:
  typedef pair<int, int> pii;

  bool operator()(pii a, pii b) {
    if (a.first == b.first) {
      return a.second > b.second;
    }

    return a.first < b.first;
  }
};

// class Solution {
//   public:
//     typedef pair<int, int> pii;

//     vector<int> printKClosest(vector<int> arr, int n, int k, int x) {
//         // code here
//         priority_queue<pii, vector<pii>, Comp> pq;

//         for(int i=0; i<k; i++){
//             int diff = abs(arr[i]-x);

//             if(diff == 0) continue;
//             else pq.push({diff, arr[i]});
//         }

//         for(int i=k; i<n; i++){
//             int diff = abs(arr[i]-x);

//             if(diff>0 && pq.top().first > diff){
//                 pq.pop();
//                 pq.push({diff, arr[i]});
//             }
//         }

//         vector<int> res;

//         while(!pq.empty()){
//             res.push_back(pq.top().second);
//             pq.pop();
//         }

//         reverse(res.begin(), res.end());

//         return res;
//     }
// };

class Solution {
  bool static comp(pair<int, int> a, pair<int, int> b) {
    if (a.first == b.first) {
      return a.second > b.second;
    }
    return a.first < b.first;
  }

public:
  vector<int> printKClosest(vector<int> arr, int n, int k, int x) {
    // code here
    priority_queue<pair<int, int>> pq;
    for (int i = 0; i < n; i++) {
      int diff = abs(arr[i] - x);
      if (diff == 0) {
        continue;
      }
      if (pq.size() < k) {
        pq.push({diff, arr[i]});
      } else {
        if (pq.top().first >= diff) {
          pq.pop();
          pq.push({diff, arr[i]});
        }
      }
    }
    vector<pair<int, int>> ans;
    while (pq.size()) {
      ans.push_back(pq.top());
      pq.pop();
    }
    sort(ans.begin(), ans.end(), comp);
    int i = 0;
    vector<int> v;
    while (i < ans.size()) {
      v.push_back(ans[i].second);
      i++;
    }
    return v;
  }
};
int main() { return 0; }