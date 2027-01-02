#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector <int> ns(n);
    for (int i = 0; i < n; i++) {
      cin >> ns[i];
    }
    int l = ns[0], r = ns[0];
    bool possible = "YES";
    for (int i = 1; i < n; i++) {
      if (ns[i] == l - 1) {
        l = l - 1;
        continue;
      }
      if (ns[i] == r + 1) {
        r = r + 1;
        continue;
      }
      possible = false;
      break;
    }
    cout << (possible ? "YES" : "NO") << endl;
  }
  return 0;
}
