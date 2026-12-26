/*
  DFS: นับส่วนที่เชื่อมต่อกัน (connected components)   O(V + E)

  บรรทัดแรก n m  จากนั้น m บรรทัด: u v (โหนด 0..n-1)
  พิมพ์จำนวน component แล้วพิมพ์สมาชิกแต่ละกลุ่มตามลำดับที่ DFS เจอ

  [Input]
  8 6
  0 1
  0 2
  1 3
  2 3
  4 5
  5 6
  [Output]
  3
  0 1 3 2
  4 5 6
  7
*/
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> adj;
vector<bool> seen;

void dfs(int u, vector<int> &group) {
    seen[u] = true;
    group.push_back(u);
    for (int v : adj[u])
        if (!seen[v]) dfs(v, group);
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
    vector<vector<int>> groups;
    for (int u = 0; u < n; u++) {
        if (seen[u]) continue;
        groups.push_back({});      // เจอโหนดใหม่ = กลุ่มใหม่
        dfs(u, groups.back());
    }
    cout << groups.size() << "\n";
    for (auto &g : groups) {
        for (int u : g) cout << u << " ";
        cout << "\n";
    }
}
