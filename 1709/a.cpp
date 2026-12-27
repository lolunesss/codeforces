#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    int arr[3];
    cin >> n;
    cin >> arr[0] >> arr[1] >> arr[2];
    if (arr[n - 1] == 0 || arr[arr[n - 1] - 1] == 0) {
      cout << "NO" << endl;
    } else {
      cout << "YES" << endl;
    }

  }
  return 0;
}
