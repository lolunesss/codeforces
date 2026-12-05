#include <bits/stdc++.h>

using namespace std;


int main() {
  int n, m;
  cin >> n >> m;
  vector<string> grid;
  for (int i = 0; i < n; i++) {
    string a;
    cin >> a;
    grid.push_back(a);
  }
  int x = 0, y = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (grid[i][j] == '*') {
        x ^= (i + 1);
        y ^= (j + 1);
      }
    }
  }
  cout << x << " " << y << endl;
  return 0;
}
