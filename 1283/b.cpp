#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    int a = n / k;
    int d = n % k;
    cout << a * k + min(d, k / 2) << endl;
  }
  return 0;
}
