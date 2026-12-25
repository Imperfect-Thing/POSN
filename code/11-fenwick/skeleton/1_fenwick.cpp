/*
  Fenwick Tree (Binary Indexed Tree): บวกทีละตำแหน่ง + ถามผลรวมช่วง
  ทั้งคู่ O(log n) หน่วยความจำ n+1 ช่อง

  คำสั่ง 1 i v = a[i] += v     คำสั่ง 2 l r = ผลรวม a[l..r]

  [Input]
  8 4
  2 1 5 3 4 7 6 8
  2 1 6
  1 3 10
  2 1 6
  2 4 7
  [Output]
  22
  32
  20
*/
#include <iostream>
#include <vector>
using namespace std;

struct Fenwick {
    int n;
    vector<long long> t;
    Fenwick(int n) : n(n), t(n + 1, 0) {}    // ใช้ช่อง 1..n
    void add(int i, long long v) {           // a[i] += v
        // TODO 1: ปรับ t[i] แล้วกระโดดขึ้นด้วย lowbit จนเกิน n
        (void)i; (void)v;
    }
    long long sum(int i) {                   // a[1] + ... + a[i]
        long long s = 0;
        // TODO 2: รวม t[i] แล้วกระโดดลงด้วย lowbit จนเหลือ 0
        (void)i;
        return s;
    }
    long long sum(int l, int r) { return sum(r) - sum(l - 1); }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    Fenwick f(n);
    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        f.add(i, x);
    }
    while (q--) {
        long long type, x, y;
        cin >> type >> x >> y;
        if (type == 1) f.add(x, y);
        else cout << f.sum(x, y) << "\n";
    }
}
