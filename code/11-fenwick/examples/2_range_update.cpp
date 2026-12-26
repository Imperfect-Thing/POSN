/*
  Fenwick บน difference array: บวกทั้งช่วง + ถามค่าทีละตำแหน่ง   O(log n)

  คำสั่ง 1 l r v = บวก v ให้ a[l..r]     คำสั่ง 2 i = ค่าของ a[i]

  [Input]
  6 5
  1 1 3 5
  1 2 5 2
  2 1
  2 3
  2 6
  [Output]
  5
  7
  0
*/
#include <iostream>
#include <vector>
using namespace std;

struct Fenwick {
    int n;
    vector<long long> t;
    Fenwick(int n) : n(n), t(n + 1, 0) {}
    void add(int i, long long v) { for (; i <= n; i += i & -i) t[i] += v; }
    long long sum(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    Fenwick d(n + 1);                 // เก็บ difference array
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int l, r; long long v;
            cin >> l >> r >> v;
            d.add(l, v);              // เริ่มบวกที่ l
            d.add(r + 1, -v);         // หยุดบวกหลัง r
        } else {
            int i;
            cin >> i;
            cout << d.sum(i) << "\n"; // prefix sum = ค่าจริงของ a[i]
        }
    }
}
