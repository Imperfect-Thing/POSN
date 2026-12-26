/*
  Segment Tree + Lazy Propagation: บวกทั้งช่วง + ถามผลรวมช่วง
  ทั้ง update และ query เป็น O(log n)

  คำสั่ง 1 l r v = บวก v ให้ a[l..r] ทุกตัว
  คำสั่ง 2 l r   = ถามผลรวม a[l..r]

  [Input]
  8 4
  2 1 5 3 4 7 6 8
  1 1 4 10
  2 3 6
  1 3 8 1
  2 1 8
  [Output]
  39
  82
*/
#include <iostream>
#include <vector>
using namespace std;

int n, q;
vector<long long> a, t, lz;  // lz[node] = ค่าที่ต้องบวกให้ "ลูก" แต่ยังไม่ได้ส่งลงไป

// บวก v ให้ทุกตัวในช่วงของ node (ช่วงยาว len)
void applyAdd(int node, int len, long long v) {
    t[node] += v * len;    // ผลรวมเพิ่ม v ต่อสมาชิก 1 ตัว
    lz[node] += v;         // จดหนี้ไว้ให้ลูก
}
void push(int node, int l, int r) {
    if (lz[node] == 0) return;
    int mid = (l + r) / 2;
    applyAdd(2 * node, mid - l + 1, lz[node]);
    applyAdd(2 * node + 1, r - mid, lz[node]);
    lz[node] = 0;          // ใช้หนี้แล้วต้องล้าง
}

void build(int node, int l, int r) {
    if (l == r) { t[node] = a[l]; return; }
    int mid = (l + r) / 2;
    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);
    t[node] = t[2 * node] + t[2 * node + 1];
}

void update(int node, int l, int r, int ql, int qr, long long v) {
    if (qr < l || r < ql) return;
    if (ql <= l && r <= qr) { applyAdd(node, r - l + 1, v); return; }
    push(node, l, r);                       // ก่อนลงลูก ต้อง push
    int mid = (l + r) / 2;
    update(2 * node, l, mid, ql, qr, v);
    update(2 * node + 1, mid + 1, r, ql, qr, v);
    t[node] = t[2 * node] + t[2 * node + 1];
}
long long query(int node, int l, int r, int ql, int qr) {
    if (qr < l || r < ql) return 0;
    if (ql <= l && r <= qr) return t[node];
    push(node, l, r);                       // เหมือนกันกับ query
    int mid = (l + r) / 2;
    return query(2 * node, l, mid, ql, qr) + query(2 * node + 1, mid + 1, r, ql, qr);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    a.assign(n + 1, 0);
    t.assign(4 * n, 0);
    lz.assign(4 * n, 0);
    for (int i = 1; i <= n; i++) cin >> a[i];
    build(1, 1, n);
    while (q--) {
        int type, l, r;
        cin >> type >> l >> r;
        if (type == 1) {
            long long v;
            cin >> v;
            update(1, 1, n, l, r, v);
        } else cout << query(1, 1, n, l, r) << "\n";
    }
}
