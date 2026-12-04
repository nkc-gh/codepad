/*
====================================================================
Codeforces 705A - Hulk
====================================================================

+------------------------------------------------------------------+
| Difficulty - 800                                                 |
| Date of Submission - December 04, 2026 22:39                     |
| Tags - implementation                                            |
+------------------------------------------------------------------+

Given n layers, print alternating "I hate"/"I love" separated by
" that ", ending with " it". Odd layers = hate, even = love.

Constraints:
1 <= n <= 100

Example 1:
Input: 1
Output: I hate it

Example 2:
Input: 2
Output: I hate that I love it

Example 3:
Input: 3
Output: I hate that I love that I hate it
====================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s = "";
    for(int i = 1; i <= n; i++){
        s += (i % 2 != 0) ? "I hate" : "I love";
        if(i != n) s += " that ";
    }
    s += " it";

    cout << s << "\n";
    return 0;
}

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Brute forced small examples to find the pattern: odd position =
"I hate", even position = "I love", each chunk separated by
" that ", and " it" appended at the very end regardless of n.

First version had an if(i==n) break inside the loop to avoid
appending " that " after the last chunk — worked but was
unnecessary. Cleaned it up: just check if(i != n) before appending
" that ", which handles the separator naturally without a break.
Collapsed the hate/love branch into a ternary for cleanliness.

No edge cases — n=1 works since the loop runs once, appends
"I hate", skips " that " (i==n), then appends " it".

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

Loop over n layers                   -> O(n)
String append per iteration          -> O(1) amortized

Total: O(n), n <= 100 so trivially fast.

2. SPACE COMPLEXITY:

String s, grows with n               -> O(n)

Total: O(n)
*/