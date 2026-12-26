/*
  ตรวจ cycle ในกราฟไม่มีทิศทางด้วย DFS (กราฟไม่มีเส้นซ้ำ)

  [Input]
  5 4
  0 1
  1 2
  2 3
  3 4
  [Output]
  NO
  [Input]
  5 5
  0 1
  1 2
  2 3
  3 1
  3 4
  [Output]
  YES
*/
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> adj;
vector<bool> seen;

bool hasCycle(int u, int parent) {
    seen[u] = true;
    for (int v : adj[u]) {
        if (v == parent) continue;       // เส้นที่เพิ่งเดินมา ไม่นับ
        if (seen[v]) return true;        // เจอของเก่า = วนกลับมา
        if (hasCycle(v, u)) return true;
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;
    adj.resize(n);
    seen.assign(n, false);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bool ans = false;
    for (int u = 0; u < n; u++)
        if (!seen[u] && hasCycle(u, -1)) ans = true;
    cout << (ans ? "YES" : "NO") << "\n";
}
