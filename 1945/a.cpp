#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int a, b, c;
    cin >> a >> b >> c;
    int t = a;
    t += b / 3;
    int r = b % 3;
    if (r == 0 || c >= 3 - r) {
      t +=  (r + c + 2) / 3;
      cout << t << endl;
    } else {
      cout << -1 << endl;
    }
  }
  return 0;
}
