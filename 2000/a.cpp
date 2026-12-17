#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    string prefix = s.substr(0, 2);
    if (prefix != "10") {
      cout << "NO" << endl;
      continue;
    }
    string suffix = s.substr(2);
    if (suffix[0] == '0') {
      cout << "NO" << endl;
      continue;
    }
    int n = atoi(suffix.c_str());
    if (n < 2) {
      cout << "NO" << endl;
      continue;
    }
    cout << "YES" << endl;
  }
  return 0;
}
