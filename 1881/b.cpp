#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int a[3] = {0};
    cin >> a[0] >> a[1] >> a[2];
    sort(a, a+3);
    if (a[0] == a[1] && a[1] == a[2]) {
      cout << "YES" << endl;
    } else if (a[1] == 2 * a[0] && a[2] == 3 * a[0]) {
      cout << "YES" << endl;
    } else if (a[1] == a[0] && a[2] == 4 * a[0]) {
      cout << "YES" << endl;
    } else if (a[1] == 2 * a[0] && a[2] == 2 * a[0]) {
      cout << "YES" << endl;
    } else if (a[1] == a[0] && a[2] == 2 * a[0]) {
      cout << "YES" << endl;
    } else if (a[1] == a[0] && a[2] == 3 * a[0]) {
      cout << "YES" << endl;
    } else {
      cout << "NO" << endl;
    }
  }
  return 0;
}
