#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> ns(n);
    int o = 0, e = 0;
    for (auto &i: ns) {
      cin >> i;
      if (i & 1) o++;
      else e++;
    }
    if (e > 0) {
      cout << o + 1 << endl;
    } else {
      cout << o - 1 << endl;
    }
  }
  return 0;
}
