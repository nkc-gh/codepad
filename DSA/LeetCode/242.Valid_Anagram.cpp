/*
====================================================================
LeetCode 242 - Valid Anagram
====================================================================

+------------------------------------------------------------------+
| Difficulty - Easy                                                |
| Date of Submission - 01 Dec 2026 22:20                           |
| Tags - hash table, string, sorting                               |
+------------------------------------------------------------------+

Given two strings s and t, return true if t is an anagram of s,
and false otherwise.

Constraints:
1 <= s.length, t.length <= 5 * 10^4
s and t consist of lowercase English letters.

Follow-up: What if the inputs contain Unicode characters?

Example 1:
Input: s = "anagram", t = "nagaram"
Output: true

Example 2:
Input: s = "rat", t = "car"
Output: false
====================================================================
*/

class Solution {
public:
    bool isAnagram(string s, string t) {
        int hashtable[26] = {0};

        for(int i=0 ; i<s.length() ; i++){
            hashtable[s[i]-'a']++;
        }

        for(int i=0 ; i<t.length() ; i++){
            hashtable[t[i]-'a']--;
        }

        for(int i=0 ; i<26 ; i++){
            if(hashtable[i]!=0){
                return false;
            }
        }

        return true;
    }
};

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Made a frequency table of size 26 (one slot per lowercase letter).
Incremented counts while iterating s, decremented while iterating t.
If all slots are 0 at the end, both strings have identical character
frequencies -> anagram. If any slot is nonzero, one string has a
character the other doesn't (or in different counts) -> not anagram.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

Loop over s           -> O(n)
Loop over t           -> O(m)
Loop over hashtable   -> O(26) = O(1)

Total: O(n + m)

2. SPACE COMPLEXITY:

hashtable[26] -> fixed size regardless of input.

Total: O(1)
*/