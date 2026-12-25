/*
  Sparse Table: ค่าน้อยสุดในช่วง (RMQ) บน array ที่ไม่เปลี่ยนค่า
  เตรียม O(n log n) ตอบ O(1)

  [Input]
  8 3
  5 2 4 7 1 3 6 8
  2 6
  1 4
  6 8
  [Output]
  1
  2
  3
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    const int LOG = 20;                      // 2^20 > 1,000,000
    vector<vector<int>> st(LOG, vector<int>(n + 1));
    for (int i = 1; i <= n; i++) cin >> st[0][i];    // ช่วงยาว 1
    for (int k = 1; k < LOG; k++)
        for (int i = 1; i + (1 << k) - 1 <= n; i++)
            // TODO 1: ช่วงยาว 2^k = ช่วงยาว 2^(k-1) สองช่วงต่อกัน
            (void)i;
    vector<int> lg(n + 1, 0);                // lg[x] = floor(log2 x)
    for (int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
    while (q--) {
        int l, r;
        cin >> l >> r;
        int k = lg[r - l + 1];               // กำลังสองที่ใหญ่สุดที่ใส่ได้
        int ans = 0;
        // TODO 2: วางสองช่วงยาว 2^k: เริ่มที่ l และจบที่ r
        (void)k;
        cout << ans << "\n";
    }
}
