#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    long long xa, xb, xc, ya, yb, yc;
    cin >> xa >> ya >> xb >> yb >> xc >> yc;
    xb -= xa;
    xc -= xa;
    yb -= ya;
    yc -= ya;
    long long res = 0;
    if (xb * xc >= 0) {
      if (yb * yc >= 0) {
        res = min(abs(xb), abs(xc)) + min(abs(yb), abs(yc));
      } else {
        res = min(abs(xb), abs(xc));
      }
    } else {
      if (yb * yc >= 0) {
        res = min(abs(yb), abs(yc));
      } else {
        res = 0;
      }
    }
    cout << res + 1 << endl;
  }
  return 0;
}
