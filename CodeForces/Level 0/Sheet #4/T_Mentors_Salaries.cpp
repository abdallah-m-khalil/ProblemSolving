#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  long long a[35];
  while (t--) {
    int n;
    cin >> n >> a[1] >> a[2];
    for (int i = 3; i <= n; i++) {
      a[i] = a[i - 1] + a[i - 2];
    }
    for (int i = 1; i <= n; i++) {
      cout << a[i] << (i == n ? "" : " ");
    }
    cout << "\n";
  }
  return 0;
}
/*

Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/T

Pattern: Fibonacci-like Recurrence / DP Array

What did I learned: No Thing new

Difficulty Rating: Very Easy

Key Idea:
 - printing the summation of the two prev numbers;
 -
Mistake / Edge Case:
 - starting form 0 and there is not index 0 in the final loop
Complexity:
 - Time: O(n) per test case;
 - Space: O(n)
*/