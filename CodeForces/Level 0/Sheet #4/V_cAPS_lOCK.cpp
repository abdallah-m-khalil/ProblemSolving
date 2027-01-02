#include <iostream>
using namespace std;

int main() {
  char s[105];
  cin >> s;
  bool allRestUpper = true;
  for (int i = 1; s[i] != '\0'; i++) {
    if (s[i] >= 'a' && s[i] <= 'z') {
      allRestUpper = false;
      break;
    }
  }
  if (allRestUpper) {
    for (int i = 0; s[i] != '\0'; i++) {
      if (s[i] >= 'a' && s[i] <= 'z')
        s[i] -= 32;
      else
        s[i] += 32;
    }
  }
  cout << s << "\n";
  return 0;
}
/*
Pattern: String Condition Check / ASCII Case Flip

Difficulty Rating: 1000

Key Idea:
- Both Caps Lock conditions simplify to one check: every character from index 1
onward is uppercase.
- If true, flip the case of every character in the string using ASCII offset 32.
Complexity:
- Time: O(n)
- Space: O(n)
--------------
*/