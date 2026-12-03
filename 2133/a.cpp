#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> gs(n);
    for (auto &x: gs) {
      cin >> x;
    }
    sort(gs.begin(), gs.end());
    bool possible = false;
    for (int i = 1; i < n; i++) {
      if (gs[i] == gs[i-1]) {
        possible = true;
        break;
      }
    }
    cout << (possible ? "YES" : "NO") << endl;
  }
  return 0;
}
