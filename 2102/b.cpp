#include <bits/stdc++.h>

using namespace std;

bool is_possible(vector<int> a) {
  int n = a.size();
  int e = a[0];
  sort(a.begin(), a.end());
  int ind = distance(a.begin(), lower_bound(a.begin(), a.end(), e));

  int findex = (n - 1) / 2;
  if (ind == findex) {
    return true;
  } else if(ind < findex) {
    int c = 0;
    for (int i = ind + 1; i < n; i++) {
      if (-1 * a[i] < e) c++;
    }
    return c >= findex - ind;
  } else {
    int c = 0;
    for (int i = 0; i < ind; i++) {
      if (-1 * a[i] > e) c++;
    }
    return c >= ind - findex;
  }
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &i: a) {
      cin >> i;
      if (i < 0) {
        i *= -1;
      }
    }
    int e = a[0];
    sort(a.begin(), a.end());
    int ind = distance(a.begin(), lower_bound(a.begin(), a.end(), e));
    bool possible = ind <= n / 2;
    cout << (possible ? "YES" : "NO") << endl;
  }
  return 0;
}
