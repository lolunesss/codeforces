#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n; 
    cin >> n;
    string s;
    cin >> s;
    set<char> odds;
    set<char> evens;
    for (int i = 0; i < n; i++) {
      if (i & 1) {
        odds.insert(s[i]);
      } else {
        evens.insert(s[i]);
      }
    }
    set<char> result;
    set_intersection(odds.begin(), odds.end(), evens.begin(), evens.end(), inserter(result, result.begin()));
    if (result.size() == 0) {
      cout << "YES" << endl;
    } else {
      cout << "NO" << endl;
    }
  }
  return 0;
}
