#include <bits/stdc++.h>

using namespace std;


long long f(long long n) {
  for (long long i = 2; i * i <= n; i++) {
    if (n % i == 0) return i;
  }
  return n; 
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    long long n, k;
    cin >> n >> k;
    int g = f(n);
    int d = n / g;
    if (d & 1) {
      cout << n + g + (k - 1) * 2 << endl;
    } else {
      cout << n + k * 2 << endl;
    }
  }
  return 0;
}
