#include <bits/stdc++.h>

using namespace std;

int main() {
  string a, b, c;
  cin >> a >> b >> c;
  map<char, char> m;
  for (int i = 0; i < a.size(); i++) {
    m[tolower(a[i])] = tolower(b[i]);
    m[toupper(a[i])] = toupper(b[i]);
  }
  for (auto &ch: c) {
    if (isalpha(ch)) {
      cout << m[ch];
    } else {
      cout << ch;
    }
  }
  cout << endl;
  return 0;
}
