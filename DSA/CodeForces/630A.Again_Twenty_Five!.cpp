/*
====================================================================
Codeforces 630A - Again Twenty Five!
====================================================================

+------------------------------------------------------------------+
| Difficulty - 800                                                 |
| Date of Submission - 01 Dec 2026 22:03                           |
| Tags - number theory                                             |                                               |
+------------------------------------------------------------------+

The HR manager asks applicants to find the last two digits of 5^n.
n can be very large (up to 2*10^18), so brute force is impossible.

Input:
Single integer n (2 <= n <= 2*10^18)

Output:
Last two digits of 5^n (without spaces)

Example:
Input: 2
Output: 25
====================================================================
*/

#include <iostream>
using namespace std;

int main(){
    long long n;
    cin >> n;
    
    cout << 25 << "\n";
    
    return 0;
}

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Computed 5^2, 5^3, 5^4 by hand:
- 5^2 = 25  -> last two digits: 25
- 5^3 = 125 -> last two digits: 25
- 5^4 = 625 -> last two digits: 25

Pattern is obvious: last two digits of 5^n are always 25 for n >= 2.
Constraint guarantees n >= 2, so just always print 25.

Edge case check: n=1 gives 5, but n >= 2 per constraints, so not
our problem.

Also n goes up to 2*10^18 so must use long long, not int (even
though we don't actually use n in the computation).

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

cin >> n;       -> O(1)
cout << 25;     -> O(1)

Total: O(1)

2. SPACE COMPLEXITY:

n -> single long long variable.

Total: O(1)
*/