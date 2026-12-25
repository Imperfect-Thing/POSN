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
        // TODO 1: เริ่มใหม่ที่ x หรือต่อจากของเดิม แล้วปรับ best
        cur = x;
    }
    cout << best << "\n";
}
