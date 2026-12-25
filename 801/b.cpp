#include <bits/stdc++.h>

using namespace std;

int main() {
  string a, b;
  cin >> a >> b;
  bool possible = true;
  for (int i = 0; i < a.size(); i++) {
    char ac = a[i];
    char bc = b[i]; 
    if (ac < bc) possible = false;
  }
  if (!possible) {
    cout << -1 << endl;
  } else {
    cout << b << endl;
  }
  return 0;
}
