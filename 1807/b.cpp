#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    int e = 0, o = 0;
    for (int i = 0; i < n; i++) {
      int a;
      cin >> a;
      if (a & 1) o+=a;
      else e += a;
    }
    if (e >= o + 1) {
      cout << "YES" << endl;
    } else {
      cout << "NO" << endl;
    }
  }
  return 0;
}
