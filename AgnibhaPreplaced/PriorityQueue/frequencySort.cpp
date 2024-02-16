#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pii;

class Comp {
public:
  bool operator()(pii &a, pii &b) {
    if (a.first == b.first) {
      return a.second > b.second;
    }

    return a.first < b.first;
  }
};

int main() {
  // code
  int t = 0;
  cin >> t;

  while (t--) {
    int n = 0;
    cin >> n;
    int arr[131] = {0};

    for (int i = 0; i < n; i++) {
      cin >> arr[i];
    }

    unordered_map<int, int> freq;

    for (int i = 0; i < n; i++)
      freq[arr[i]]++;

    priority_queue<pii, vector<pii>, Comp> pq;

    for (auto it = freq.begin(); it != freq.end(); it++) {
      int key = it->first, val = it->second;
      pq.push({val, key});
    }

    while (!pq.empty()) {
      int freq = pq.top().first;
      while (freq--)
        cout << pq.top().second << " ";

      pq.pop();
    }

    cout << endl;
  }

  return 0;
}