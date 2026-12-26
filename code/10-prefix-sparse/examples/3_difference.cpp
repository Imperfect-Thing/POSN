/*
  Difference Array: บวกค่าให้ทั้งช่วงหลาย ๆ ครั้ง แล้วดูผลครั้งเดียวตอนจบ
  บวกช่วง O(1) ต่อครั้ง สรุปผล O(n)

  [Input]
  6 3
  1 3 5
  2 5 2
  6 6 7
  [Output]
  5 7 7 2 2 7
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<long long> d(n + 2, 0);
    while (q--) {
        int l, r, v;
        cin >> l >> r >> v;
        d[l] += v;          // เริ่มบวกตั้งแต่ l
        d[r + 1] -= v;      // หยุดบวกหลัง r
    }
    long long cur = 0;
    for (int i = 1; i <= n; i++) {
        cur += d[i];        // prefix sum ของ d คือค่าจริง
        cout << cur << " ";
    }
    cout << "\n";
}
