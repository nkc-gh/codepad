/*
====================================================================
Codeforces 703A - Mishka and Game
====================================================================

+------------------------------------------------------------------+
| Difficulty - 800                                                 |
| Date of Submission - December 03, 2026 23:15                     |
| Tags - implementation                                            |
+------------------------------------------------------------------+

n rounds, each round two players throw a dice. Count who wins more
rounds. Print winner or draw.

Constraints:
1 <= n <= 100, 1 <= mi, ci <= 6

Example 1:
Input: 3 rounds: (3,5) (2,1) (4,2)
Output: Mishka (wins 2, Chris wins 1)

Example 2:
Input: 2 rounds: (6,1) (1,6)
Output: Friendship is magic!^^ (1-1 draw)

Example 3:
Input: 3 rounds: (1,5) (3,3) (2,2)
Output: Chris (Chris wins 1, rest draws)
====================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int mishka = 0, chris = 0;

    for(int i = 0; i < n; i++){
        int a, b;
        cin >> a >> b;

        if(a > b) mishka++;
        else if(b > a) chris++;
    }

    if(mishka > chris)
        cout << "Mishka" << "\n";
    else if(chris > mishka)
        cout << "Chris" << "\n";
    else
        cout << "Friendship is magic!^^" << "\n";

    return 0;
}

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Straightforward simulation — just do what the problem says. Track
two counters, one per player. Loop through all n rounds, compare
the two dice values, increment the winner's counter. Ties increment
nothing. After all rounds, compare counters and print accordingly.

No edge cases worth noting — constraints are small, ties are
naturally handled by the else-if chain ignoring equal values, and
the draw output covers the remaining case after both directional
comparisons.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

Loop over n rounds                   -> O(n)
Comparisons per round                -> O(1)

Total: O(n), n <= 100 so trivially fast.

2. SPACE COMPLEXITY:

Two counters, two temp variables     -> O(1)

Total: O(1)
*/