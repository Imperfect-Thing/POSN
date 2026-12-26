/*
  Maximum Subarray แบบ Kadane   O(n)

  [Input]
  8
  -2 -5 6 -2 -3 1 5 -6
  [Output]
  7
*/
#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long best = -4e18, cur = 0;   // cur = ผลรวมมากสุดที่ "จบที่ตัวนี้"
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        cur = (i == 0) ? x : max(x, cur + x);
        best = max(best, cur);
    }
    cout << best << "\n";
}
