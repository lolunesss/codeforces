#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    stack <char> st;
    int n = 0;
    for (auto ch: s) {
      if (ch == '(') {
        st.push(ch);
      } else {
        st.pop();
      }
      if (st.size() == 0) n++;
    }
    cout << (n > 1 ? "YES" : "NO") << endl;
  }
  return 0;
}
