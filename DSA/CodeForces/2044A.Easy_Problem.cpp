/*
====================================================================
Codeforces 2044A - Easy Problem
====================================================================

+------------------------------------------------------------------+
| Difficulty - 800                                                 |
| Date of Submission - 05 December 2026 21:29 PM                   |
| Tags - brute force, math                                         |
+------------------------------------------------------------------+

Given n, count ordered pairs (a,b) of positive integers such that
a + b = n.

Constraints:
1 <= t <= 99, 2 <= n <= 100.

Input format:
First line: t (test cases). Each test case: single integer n.

Example 1:
Input: n=2
Output: 1
(only pair: (1,1))

Example 2:
Input: n=4
Output: 3
(pairs: (1,3),(2,2),(3,1))

Example 3:
Input: n=6
Output: 5
====================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i=0 ; i<t ; i++){
        int n;
        cin >> n;

        cout << n-1 << "\n";
    }
    return 0;
}

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Since a + b = n and both a,b >= 1, a can range from 1 to n-1.
Each value of a gives exactly one b (b = n - a), and b stays
positive as long as a <= n-1. So total pairs = n-1.

Verified with examples:
n=2 -> 1, n=4 -> 3, n=6 -> 5. All match.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

Loop over t test cases          -> O(t)
  cin >> n                      -> O(1)
  cout << n-1                   -> O(1)

Total: O(t), where t <= 99.

2. SPACE COMPLEXITY:

Only two integers (t, n) stored at any time -> O(1)

Total: O(1)

*/