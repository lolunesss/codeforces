#include <bits/stdc++.h>

using namespace std;

int bit(char ch) {
  switch(ch) {
    case 'A': return 1;
    case 'B': return 2;
    case 'C': return 4;
    default: return 0;
  }
}

int main() {
  string s;
  cin >> s;
  vector <int>g(s.size());
  int n = s.size();
  for (int i = 0; i < n; i++) {
    g[i] |= bit(s[i]);
    if (i > 0) {
      g[i-1] |= bit(s[i]);
    }
    if (i < n - 1) {
      g[i+1] |= bit(s[i]);
    }
  }
  bool possible = false;
  for (auto i: g) {
    if (i == 7) possible = true; 
  }
  cout << (possible ? "YES" : "NO") << endl;
  return 0;
}
