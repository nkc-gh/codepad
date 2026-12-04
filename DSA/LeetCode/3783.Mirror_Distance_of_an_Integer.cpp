/*
====================================================================
LeetCode 3783 - Mirror Distance of an Integer
====================================================================

+------------------------------------------------------------------+
| Difficulty - Easy                                                |
| Date of Submission - December 04, 2026 22:05                     |
| Tags - Math                                                      |
+------------------------------------------------------------------+

Given an integer n, return abs(n - reverse(n)) where reverse(n) is
the integer formed by reversing the digits of n.

Constraints:
1 <= n <= 10^9

Example 1:
Input: n = 25
Output: 27 (reverse(25) = 52, abs(25-52) = 27)

Example 2:
Input: n = 10
Output: 9 (reverse(10) = 01 = 1, abs(10-1) = 9)

Example 3:
Input: n = 7
Output: 0 (reverse(7) = 7, abs(7-7) = 0)
====================================================================
*/

class Solution {
public:
    int mirrorDistance(int n) {
        string s = to_string(n);
        reverse(s.begin(), s.end());
        int rev = stoi(s);
        return abs(n - rev);
    }
};

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Problem directly tells you what to do — reverse the number, subtract
from original, return absolute value. No pattern finding needed.

Chose string approach over arithmetic reversal: convert n to string
via to_string(), reverse in place with std::reverse(), convert back
to int with stoi(). Both string and arithmetic approaches are O(d)
where d is digit count — no complexity difference worth caring about.

No special edge cases here since constraints guarantee n >= 1,
so no negatives. Trailing zeros are handled naturally — reverse(10)
becomes "01" which stoi() reads as 1, which is correct per the
problem.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

to_string(n)                         -> O(d)
std::reverse on string               -> O(d)
stoi(s)                              -> O(d)

Total: O(d), where d = number of digits in n
       i.e. O(log10(n))

2. SPACE COMPLEXITY:

string s of length d                 -> O(d)

Total: O(d)
*/