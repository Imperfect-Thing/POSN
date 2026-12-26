/*
  DSU (Disjoint Set Union / Union-Find)
  รวมกลุ่ม และถามว่าอยู่กลุ่มเดียวกันไหม เกือบ O(1) ต่อครั้ง

  U a b = รวมกลุ่มของ a กับ b     Q a b = อยู่กลุ่มเดียวกันไหม
  จบแล้วพิมพ์จำนวนกลุ่มที่เหลือ

  [Input]
  6 6
  U 1 2
  U 3 4
  Q 1 4
  U 2 3
  Q 1 4
  Q 5 6
  [Output]
  NO
  YES
  NO
  3
*/
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

struct DSU {
    vector<int> parent, sz;
    DSU(int n) : parent(n + 1), sz(n + 1, 1) {
        for (int i = 0; i <= n; i++) parent[i] = i;  // เป็นหัวหน้าตัวเอง
    }
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);          // ย่อเส้นทาง
    }
    bool unite(int a, int b) {       // คืน false ถ้าอยู่กลุ่มเดียวกันแล้ว
        a = find(a); b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);               // เล็กไปต่อใหญ่
        parent[b] = a;
        sz[a] += sz[b];
        return true;
    }
};

int main() {
    int n, q;
    cin >> n >> q;
    DSU d(n);
    int groups = n;
    while (q--) {
        char c;
        int a, b;
        cin >> c >> a >> b;
        if (c == 'U') groups -= d.unite(a, b);
        else cout << (d.find(a) == d.find(b) ? "YES" : "NO") << "\n";
    }
    cout << groups << "\n";
}
