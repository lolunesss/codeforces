#include <bits/stdc++.h>

using namespace std;

int countFibonacciness(vector<int> a) {
  int c = 0;
  for (int i = 0; i < a.size() - 2; i++) {
    if (a[i] + a[i+1] == a[i + 2]) c++;
  }
  return c;
}
int main() {
  int t;
  cin >> t;
  while (t--) {
    vector<int> a(5);
    cin >> a[0] >> a[1] >> a[3] >> a[4];
    int m = 0;
    a[2] = a[0] + a[1];
    m = max(m, countFibonacciness(a));
    a[2] = a[3] - a[1];
    m = max(m, countFibonacciness(a));
    a[2] = a[4] - a[3];
    m = max(m, countFibonacciness(a));
    cout << m << endl;
  }
  return 0;
}
