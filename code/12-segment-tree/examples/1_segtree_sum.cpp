/*
  Segment Tree: แก้ค่าทีละตำแหน่ง + ถามผลรวมช่วง
  build O(n), update O(log n), query O(log n)

  บรรทัดแรก n q  บรรทัดที่สอง a[1..n]
  คำสั่ง 1 i x  = เปลี่ยน a[i] เป็น x
  คำสั่ง 2 l r  = ถามผลรวม a[l..r]

  [Input]
  8 4
  2 1 5 3 4 7 6 8
  2 3 6
  1 4 10
  2 3 6
  2 1 8
  [Output]
  19
  26
  43
*/
#include <iostream>
#include <vector>
using namespace std;

int n, q;
vector<long long> a, t;  // t ขนาด 4n ปลอดภัยเสมอ

void build(int node, int l, int r) {
    if (l == r) { t[node] = a[l]; return; } // ใบ
    int mid = (l + r) / 2;
    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);
    t[node] = t[2 * node] + t[2 * node + 1];  // รวมคำตอบ
}

void update(int node, int l, int r, int i, long long x) {
    if (l == r) { t[node] = x; return; }
    int mid = (l + r) / 2;
    if (i <= mid) update(2 * node, l, mid, i, x);
    else          update(2 * node + 1, mid + 1, r, i, x);
    t[node] = t[2 * node] + t[2 * node + 1];
}

// node ดูแล [l,r]  ส่วนคำถามคือ [ql,qr]
long long query(int node, int l, int r, int ql, int qr) {
    if (qr < l || r < ql) return 0;            // 1) ไม่ทับเลย
    if (ql <= l && r <= qr) return t[node];    // 2) อยู่ในคำถามทั้งหมด
    int mid = (l + r) / 2;                     // 3) ทับบางส่วน
    return query(2 * node, l, mid, ql, qr)
         + query(2 * node + 1, mid + 1, r, ql, qr);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    a.assign(n + 1, 0);
    t.assign(4 * n, 0);
    for (int i = 1; i <= n; i++) cin >> a[i];
    build(1, 1, n);                 // node 1 คือราก ดูแล [1,n]
    while (q--) {
        int type, x, y;
        cin >> type >> x >> y;
        if (type == 1) update(1, 1, n, x, y);
        else cout << query(1, 1, n, x, y) << "\n";
    }
}
