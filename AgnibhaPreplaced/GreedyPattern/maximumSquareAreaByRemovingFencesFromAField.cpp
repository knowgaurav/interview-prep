#include "bits/stdc++.h"
using namespace std;

class Solution {
private:
#define pb push_back
  const int mod = 1e9 + 7;

public:
  int maximizeSquareArea(int m, int n, vector<int> &hFences,
                         vector<int> &vFences) {
    hFences.pb(1);
    hFences.pb(m);
    vFences.pb(1);
    vFences.pb(n);

    sort(begin(hFences), end(hFences));
    sort(begin(vFences), end(vFences));

    m = hFences.size(), n = vFences.size();
    unordered_set<int> hDiff, vDiff;

    for (int i = 0; i < m; i++) {
      for (int j = i + 1; j < m; j++) {
        hDiff.insert(hFences[j] - hFences[i]);
      }
    }

    for (int i = 0; i < n; i++) {
      for (int j = i + 1; j < n; j++) {
        vDiff.insert(vFences[j] - vFences[i]);
      }
    }

    long long res = 0;

    for (int hd : hDiff) {
      if (vDiff.find(hd) != vDiff.end()) {
        res = max(res, (hd * 1LL * hd));
      }
    }

    return res == 0 ? -1 : (int)(res % mod);
  }
};

// class Solution {
//     #define pb push_back
// public:
//     int maximizeSquareArea(int m, int n, vector<int>& hFences, vector<int>&
//     vFences) {
//         hFences.pb(1);
//         hFences.pb(m);
//         vFences.pb(1);
//         vFences.pb(n);

//         sort(begin(hFences), end(hFences));
//         sort(begin(vFences), end(vFences));

//         m = hFences.size(), n = vFences.size();

//         unordered_set<int> hDiff, vDiff;

//         for(int i=0; i<m; i++){
//             for(int j=i+1; j<m; j++){
//                 hDiff.insert(hFences[j]-hFences[i]);
//             }
//         }

//         for(int i=0; i<n; i++){
//             for(int j=i+1; j<n; j++){
//                 vDiff.insert(vFences[j]-vFences[i]);
//             }
//         }

//         long long res = 0;

//         for(int hd : hDiff){
//             if(vDiff.find(hd) != vDiff.end()){
//                 res = max(res, hd*1LL*hd);
//             }
//         }

//         if(res == 0) return -1;
//         res %= (int)1e9+7;

//         return res;
//     }
// };

int main() { return 0; }