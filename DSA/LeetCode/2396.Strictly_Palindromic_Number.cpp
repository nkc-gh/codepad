/*
====================================================================
LeetCode 2396 - Strictly Palindromic Number
====================================================================

+------------------------------------------------------------------+
| Difficulty - Medium                                              |
| Date of Submission - 02 Dec 2026 17:12                           |
| Tags - math, two pointers, brainteaser                           |
+------------------------------------------------------------------+

An integer n is strictly palindromic if, for every base b between
2 and n-2 (inclusive), the representation of n in base b is
palindromic.

Given an integer n, return true if strictly palindromic, else false.

Constraints:
4 <= n <= 10^5

Example 1:
Input: n = 9
Output: false

Example 2:
Input: n = 4
Output: false
====================================================================
*/

class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        return false;
    }
};

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

n in base (n-2) is always "12" (never a palindrome).

Proof: n = 1*(n-2) + 2
So quotient = 1, remainder = 2 -> digits are [1, 2] -> "12".
Since this holds for ALL n >= 4, the answer is always false.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:  O(1)
2. SPACE COMPLEXITY: O(1)
*/