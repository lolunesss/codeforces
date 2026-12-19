#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    vector<string>g(8);
    string a;
    for (int i = 0; i < 8; i++) {
      cin >> g[i];
    }

    char color = '.';
    for (int i = 0; i < 8; i++) {
      int c = 0;
      if (g[i][0] == '.') continue;
      for (int j = 0; j < 8; j++) {
        if (g[i][j] == 'R') c++;
      }
      if (c == 8) {
        color = g[i][0];
        break;
      }
    }
    if (color == '.') {
      for (int i = 0; i < 8; i++) {
        int c = 0;
        if (g[0][i] == '.') continue;
        for (int j = 0; j < 8; j++) {
          if (g[j][i] == 'B') c++;
        }
        if (c == 8) {
          color = 'B'; 
          break;
        }
      }
    }
    cout << color << endl;
  }
}
