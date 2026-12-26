/*
  LCA (บรรพบุรุษร่วมที่ใกล้ที่สุด) ด้วย Binary Lifting และระยะห่างบนต้นไม้
  เตรียม O(n log n) ตอบ O(log n)

  บรรทัดแรก n q  จากนั้น n-1 เส้น  จากนั้น q คำถาม u v
  พิมพ์ LCA (ราก = 1) และจำนวนเส้นระหว่าง u กับ v

  [Input]
  9 3
  1 2
  1 3
  2 4
  2 5
  3 6
  4 7
  4 8
  7 9
  9 5
  8 9
  7 6
  [Output]
  2 4
  4 3
  1 5
*/
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

const int LOG = 20;
vector<vector<int>> up, adj;
vector<int> dep;

int lca(int a, int b) {
    if (dep[a] < dep[b]) swap(a, b);      // ให้ a ลึกกว่าเสมอ
    int diff = dep[a] - dep[b];
    for (int k = 0; k < LOG; k++)         // 1) ยก a ให้ชั้นเท่ากัน
        if (diff >> k & 1) a = up[k][a];
    if (a == b) return a;
    for (int k = LOG - 1; k >= 0; k--)    // 2) กระโดดพร้อมกัน
        if (up[k][a] != up[k][b]) {       //    เฉพาะเมื่อยังไม่เจอกัน
            a = up[k][a];
            b = up[k][b];
        }
    return up[0][a];                      // 3) พ่อคือคำตอบ
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    adj.resize(n + 1);
    up.assign(LOG, vector<int>(n + 1, 0));
    dep.assign(n + 1, 0);
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    queue<int> bfs;                       // BFS แทน DFS กัน stack overflow
    bfs.push(1);
    while (!bfs.empty()) {
        int u = bfs.front(); bfs.pop();
        for (int k = 1; k < LOG; k++) up[k][u] = up[k - 1][up[k - 1][u]];
        for (int v : adj[u])
            if (v != up[0][u]) {
                up[0][v] = u;
                dep[v] = dep[u] + 1;
                bfs.push(v);
            }
    }
    while (q--) {
        int u, v;
        cin >> u >> v;
        int w = lca(u, v);
        cout << w << " " << dep[u] + dep[v] - 2 * dep[w] << "\n";
    }
}
