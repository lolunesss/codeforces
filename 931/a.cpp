#include <bits/stdc++.h>

using namespace std;

int main() {
  int a, b;
  cin >> a >> b;
  if (a  > b) {
    int t = a;
    a = b;
    b = t;
  }
  int c = (a + b) / 2;
  int d1 = c - a;
  int d2 = b - c;
  cout << (d1 * (d1 + 1)) / 2 + (d2 * (d2 + 1)) / 2 << endl;
  return 0;
}
