#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int l, r;
    cin >> l >> r;
    int c = 0;
    int d = 1;
    while (l <= r) {
      c++;
      l += d;
      d++;
    }
    cout << c << endl;
  }
  return 0;
}
