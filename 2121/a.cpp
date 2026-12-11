#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, s;
    cin >> n >> s;
    vector<int> xs(n);
    for (auto &x: xs) {
      cin >> x;
    }
    sort(xs.begin(), xs.end());
    if (abs(xs[0] - s) > abs(xs.back() - s)) {
      cout << abs(xs.back() - s) + xs.back() - xs[0] << endl;
    } else {
      cout << abs(xs[0]- s) + xs.back() - xs[0] << endl;
    }
  }
  return 0;
}
