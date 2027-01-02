#include <iostream>
using namespace std;

string s;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n >> s;
    int k = 1;
    while (k * k < n) k++;

    if (k * k != n) {
      cout << "No\n";
      continue;
    }
    bool ok = true;
    for (int r = 0; r < k; r++) {
      for (int c = 0; c < k; c++) {
        char expected =
            (r == 0 || r == k - 1 || c == 0 || c == k - 1) ? '1' : '0';
        if (s[r * k + c] != expected) {
          ok = false;
          break;
        }
      }
      if (!ok) break;
    }
    cout << (ok ? "Yes\n" : "No\n");
  }
  return 0;
}
/*
Pattern: Math (Perfect Square) / 1D-to-2D Index Mapping

Difficulty Rating: 800

Key Idea:
- A square matrix of size `k x k` requires `n` to be a perfect square (`k * k ==
n`).
- Map each `(r, c)` coordinate to `s[r * k + c]` and check that border cells are
`'1'` and interior cells are `'0'`. Complexity:
- Time: O(n)
- Space: O(n)
--------------
*/