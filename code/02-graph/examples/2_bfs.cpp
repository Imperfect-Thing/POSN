/*
  BFS: ระยะสั้นสุด (นับจำนวนเส้น) จากโหนด s ไปทุกโหนด   O(V + E)

  บรรทัดแรก n m s  จากนั้น m บรรทัด: u v (กราฟไม่มีทิศทาง โหนด 0..n-1)
  บรรทัดแรกพิมพ์ลำดับการเยี่ยม บรรทัดสองพิมพ์ระยะ (-1 = ไปไม่ถึง)

  [Input]
  7 7 0
  0 1
  0 2
  1 3
  2 3
  2 6
  3 4
  3 5
  [Output]
  0 1 2 3 6 4 5
  0 1 1 2 3 3 2
*/
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<vector<int>> adj;
vector<int> dist_, order_;

void bfs(int s) {
    queue<int> q;
    dist_[s] = 0;                 // dist = -1 แปลว่ายังไม่เคยเจอ
    q.push(s);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        order_.push_back(u);
        for (int v : adj[u]) {
            if (dist_[v] != -1) continue;   // เคยเจอแล้ว ข้าม
            dist_[v] = dist_[u] + 1;        // ทำเครื่องหมายตอนใส่คิว
            q.push(v);
        }
    }
}

int main() {
    int n, m, s;
    cin >> n >> m >> s;
    adj.resize(n);
    dist_.assign(n, -1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bfs(s);
    for (int u : order_) cout << u << " ";
    cout << "\n";
    for (int d : dist_) cout << d << " ";
    cout << "\n";
}
