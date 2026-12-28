#include <bits/stdc++.h>

using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> ns(n);
  for (auto &i: ns) {
    cin >> i;
  }
  int m = 0;
  int c = 0;
  bool has_zero = false;
  for (int i = 0; i < n; i++) {
    if (ns[i] == 1) {
      c++;
    } else {
      has_zero = true;
      c = 0;
    }
    m = max(m, c);
  }
  if (has_zero) {
    int i = 0;
    int p = 0;
    while (ns[i] == 1) {
      i++;
      p++;
    }
    i = n - 1;
    while (ns[i] == 1) {
      p++;
      i--;
    }
    m = max(m, p);
  }
  cout << m << endl;
  return 0;
}
