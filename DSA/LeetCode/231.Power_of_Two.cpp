/*
====================================================================
LeetCode 231 - Power of Two
====================================================================

+------------------------------------------------------------------+
| Difficulty - Easy                                                |
| Date of Submission - December 03, 2026 22:04                     |
| Tags - Math, Bit Manipulation, Recursion                         |
+------------------------------------------------------------------+

Given an integer n, return true if it is a power of two, otherwise
return false. An integer n is a power of two if there exists an
integer x such that n == 2^x.

Constraints:
-2^31 <= n <= 2^31 - 1

Example 1:
Input: n = 1
Output: true (2^0 = 1)

Example 2:
Input: n = 16
Output: true (2^4 = 16)

Example 3:
Input: n = 3
Output: false
====================================================================
*/

class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n > 0 && (n & (n - 1)) == 0;
    }
};

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Brute forced binary representations of numbers manually and noticed
a pattern: powers of two in binary always have exactly one set bit
(1, 10, 100, 1000...). Then looked at n-1 for those same numbers -
subtracting 1 from a power of two flips that single set bit to 0
and fills all lower bits with 1s (e.g. 1000 - 1 = 0111). So AND-ing
n with n-1 always produces 0 for powers of two, and non-zero for
everything else. That gave the core check: (n & (n-1)) == 0.

Two edge cases needed handling: negative numbers use two's complement
representation, so their binary patterns are different and the
n&(n-1) trick gives wrong answers. n=0 is also not a power of two
but 0&(-1) = 0 would incorrectly return true. Both are handled by
the n > 0 guard upfront.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

Single bitwise AND operation         -> O(1)
No loops, no recursion               -> O(1)

Total: O(1)

2. SPACE COMPLEXITY:

No extra variables                   -> O(1)

Total: O(1)
*/