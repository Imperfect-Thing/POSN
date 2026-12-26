/*
  Prefix Sum: ผลรวมช่วงบน array ที่ไม่เปลี่ยนค่า   เตรียม O(n) ตอบ O(1)

  [Input]
  8 3
  2 1 5 3 4 7 6 8
  3 6
  1 8
  5 5
  [Output]
  19
  36
  4
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<long long> p(n + 1, 0);       // p[0] = 0 ช่วยให้ไม่ต้องแยกกรณี
    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        p[i] = p[i - 1] + x;
    }
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << p[r] - p[l - 1] << "\n"; // ถึง r ลบส่วนก่อน l
    }
}
