#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    int res = 0;
    int o = 0, b = 0, c = 0;
    for (int i = 0; i < n; i++) {
      int a;
      cin >> a;
      if (a & 1) o++;
      if (a % 4 == 0) b++;
      if (a % 4 == 2) c++;
    }
    cout << max(o, max(b, c)) << endl;
  }
  return 0;
}
