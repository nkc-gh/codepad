/*
====================================================================
LeetCode 771 - Jewels and Stones
====================================================================

+------------------------------------------------------------------+
| Difficulty - Easy                                                |
| Date of Submission - 05 December 2026 21:39 PM                   |
| Tags - hash table, string                                        |
+------------------------------------------------------------------+

Given string jewels (types that are jewels) and string stones
(stones you have), count how many stones are also jewels.
Case sensitive: 'a' != 'A'.

Constraints:
1 <= jewels.length, stones.length <= 50
jewels and stones consist of only English letters.
All characters in jewels are unique.

Example 1:
Input: jewels = "aA", stones = "aAAbbbb"
Output: 3

Example 2:
Input: jewels = "z", stones = "ZZ"
Output: 0
====================================================================
*/

class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> s(jewels.begin(), jewels.end());
        int output = 0;

        for(int i=0 ; i<stones.length() ; i++){
            if(s.count(stones[i])) output++;
        }

        return output;
    }
};

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

First instinct was a nested loop: for each stone, scan through all
jewels to check if it matches - works but O(n*m).

Since jewels characters are unique and we just need fast membership
lookup, used unordered_set<char> instead. Loaded all jewel types
into the set using the iterator constructor (jewels.begin(),
jewels.end()) - O(n) to build. Then looped through stones once,
checking s.count(stones[i]) for each - count() returns 1 if present,
0 if not, so works directly as a boolean condition.

Initially tried s[stones[i]] for lookup (array-style), but
unordered_set doesn't support the [] operator - that's unordered_map
syntax. Fixed to s.count().

Case sensitivity is handled automatically - 'a' and 'A' have
different ASCII values so they're treated as separate entries in
the set without any extra handling.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

Building unordered_set from jewels     -> O(n), n = jewels.length()
Loop through stones                    -> O(m), m = stones.length()
    s.count() per character            -> O(1) average

Total: O(n + m)

2. SPACE COMPLEXITY:

unordered_set stores all jewel chars  -> O(n)
output variable                       -> O(1)

Total: O(n)
*/