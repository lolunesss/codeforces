#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    map<string, int> m;
    for (int i = 0; i < n; i++) {
      int x;
      string y;
      cin >> x >> y;
      if (m.contains(y)) {
        m[y] = min(m[y], x);
      } else {
        m[y] = x;
      }
    }
    int res = INT_MAX;
    if (m.contains("11")) {
      res = m["11"];
    }
    if (m.contains("01") && m.contains("10")) {
      res = min(res, m["01"] + m["10"]);
    }
    cout << (res == INT_MAX ? -1 : res) << endl;
  }
  return 0;
}
