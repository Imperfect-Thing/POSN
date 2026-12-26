/*
  Segment Tree เก็บค่ามากสุด + เดินลงต้นไม้หาตำแหน่งแรกที่ค่า >= x
  เปลี่ยนโจทย์ = เปลี่ยน "ฟังก์ชันรวม" กับ "ค่าที่ไม่มีผล" เท่านั้น

  คำสั่ง 1 i x = เปลี่ยน a[i] เป็น x
  คำสั่ง 2 l r = ค่ามากสุดใน a[l..r]
  คำสั่ง 3 x   = ตำแหน่งซ้ายสุดที่ a[i] >= x (ไม่มีตอบ -1)

  [Input]
  8 5
  2 1 5 3 4 7 6 8
  2 1 5
  3 6
  1 2 9
  3 6
  3 100
  [Output]
  5
  6
  2
  -1
*/
#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

int n, q;
vector<int> a, t;

const int NONE = INT_MIN;                  // ค่าที่ไม่มีผลต่อ max
int combine(int x, int y) { return max(x, y); }

void build(int node, int l, int r) {
    if (l == r) { t[node] = a[l]; return; }
    int mid = (l + r) / 2;
    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);
    t[node] = combine(t[2 * node], t[2 * node + 1]);
}
void update(int node, int l, int r, int i, int x) {
    if (l == r) { t[node] = x; return; }
    int mid = (l + r) / 2;
    if (i <= mid) update(2 * node, l, mid, i, x);
    else update(2 * node + 1, mid + 1, r, i, x);
    t[node] = combine(t[2 * node], t[2 * node + 1]);
}
int query(int node, int l, int r, int ql, int qr) {
    if (qr < l || r < ql) return NONE;
    if (ql <= l && r <= qr) return t[node];
    int mid = (l + r) / 2;
    return combine(query(2 * node, l, mid, ql, qr), query(2 * node + 1, mid + 1, r, ql, qr));
}

// ตำแหน่งซ้ายสุดที่ค่า >= x
int findFirst(int node, int l, int r, int x) {
    if (t[node] < x) return -1;        // ทั้งช่วงไม่มีเลย
    if (l == r) return l;
    int mid = (l + r) / 2;
    if (t[2 * node] >= x)              // ซ้ายมี -> คำตอบอยู่ซ้าย
        return findFirst(2 * node, l, mid, x);
    return findFirst(2 * node + 1, mid + 1, r, x);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    a.assign(n + 1, 0);
    t.assign(4 * n, NONE);
    for (int i = 1; i <= n; i++) cin >> a[i];
    build(1, 1, n);
    while (q--) {
        int type, x, y;
        cin >> type >> x;
        if (type == 3) { cout << findFirst(1, 1, n, x) << "\n"; continue; }
        cin >> y;
        if (type == 1) update(1, 1, n, x, y);
        else cout << query(1, 1, n, x, y) << "\n";
    }
}
