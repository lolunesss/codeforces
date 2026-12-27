#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    bool found = false;
    for (int i = 1; i < 27; i++) {
      for (int j = 1; j < 27; j++) {
        for (int k = 1; k < 27; k++) {
          if (i + j + k == n) {
            cout << char('a' + i - 1) << char('a' + j - 1) << char('a' + k - 1) << endl;
            found = true;
            break;
          }
        }
        if (found) break;
      }
      if (found) break;
    }
  }
  return 0;
}
