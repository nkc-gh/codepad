/*
====================================================================
Codeforces 2126B - No Casino in the Mountains
====================================================================

+------------------------------------------------------------------+
| Difficulty - 800                                                 |
| Date of Submission - 02 Dec 2026 17:41                           |
| Tags - greedy, arrays                                            |
+------------------------------------------------------------------+

Given array of n days (0=good, 1=rain) and number k.
A hike needs k consecutive good days. After each hike, mandatory
1 day break. Find max number of hikes.

Constraints:
1 <= t <= 10^4
1 <= n <= 10^5
1 <= k <= n
Total n across all test cases <= 10^5

Example:
Input: n=7, k=3, [0,0,0,0,0,0,0]
Output: 2
====================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;

    int count, hike;
    for(int test=1 ; test<=t ; test++){
        int n, k;
        cin >> n >> k;
        count = 0, hike = 0;
        vector<int> arr(n);

        for(int i=0 ; i<n ; i++){
            cin >> arr[i];
        }

        for(int i=0 ; i<n ; i++){
            if(arr[i]==0){
                count += 1;
                if(count==k){
                    hike += 1;
                    count = 0;
                    i += 1;
                }
            }
            if(arr[i]==1){
                count = 0;
            }
        }
        cout << hike << "\n";
    }
}

/*
====================================================================
SOLUTION IN MY WORDS
====================================================================

Greedy: iterate days left to right, count consecutive good days.
Once count hits k, a hike is done:
- increment hike
- reset count to 0
- do i+=1 to land on break day, then loop's i++ skips past it
  (effectively consuming k hike days + 1 break day)

If a rainy day (1) appears before count reaches k, reset count to 0
and start over.

Greedy works here because starting a hike as early as possible
never hurts — delaying only wastes days.

====================================================================
COMPLEXITY
====================================================================

1. TIME COMPLEXITY:

Single pass over array -> O(n) per test case
Total across all test cases -> O(total n) = O(10^5)

2. SPACE COMPLEXITY:

vector<int> arr(n) -> O(n)
*/