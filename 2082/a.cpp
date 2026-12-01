#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;
    vector<string> mat(n);
    for (auto &x: mat) {
      cin >> x;
    }
    vector<int>r(n, 0);
    vector<int>c(m, 0);
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        int d = (mat[i][j] - '0');
        r[i] ^= d;
        c[j] ^= d;
      }
    }
    cout << max(accumulate(r.begin(), r.end(), 0), accumulate(c.begin(), c.end(), 0)) << endl;
  }
  return 0;
}
