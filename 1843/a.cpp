#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> ns(n);
    for (auto &i: ns) {
      cin >> i;
    }
    sort(ns.begin(), ns.end());
    int i = 0, j = n - 1;
    int sum = 0;
    while (i < j) {
      sum += ns[j] - ns[i];
      i++;
      j--;
    }
    cout << sum << endl;
  }
  return 0;
}
