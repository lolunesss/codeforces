#include <bits/stdc++.h>

using namespace std;

long long solve(vector <long long>p, vector<long long> t, int c, int n) {
  int current_time = 0;
  long long score = 0;
  for (int i = 0; i < n; i++) {
    current_time += t[i];
    score += max(0LL, p[i] - c * current_time);
  }
  return score;
}

int main() {
  int n, c;
  cin >> n >> c;
  vector<long long> ps(n);
  vector<long long> ts(n);
  for (auto &x: ps) {
    cin >> x;
  }
  for (auto &x: ts) {
    cin >> x;
  }
  long long ls = solve(ps, ts, c, n);
  reverse(ps.begin(), ps.end());
  reverse(ts.begin(), ts.end());
  long long rs = solve(ps, ts, c, n);
  if (ls > rs) {
    cout << "Limak" << endl;
  } else if (ls < rs) {
    cout << "Radewoosh" << endl;
  } else {
    cout << "Tie" << endl;
  }
  return 0;
}
