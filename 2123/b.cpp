#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, j, k;
    cin >> n >> j >> k;
    vector<int> ns(n);
    for (auto &x: ns) {
      cin >> x;
    }
    int js = ns[j - 1];
    int m = *max_element(ns.begin(), ns.end());
    if (k >= 2) {
      cout << "YES" << endl;
    } else {
      cout << (m == js ? "YES" : "NO") << endl;
    }
  }
  return 0;
}
