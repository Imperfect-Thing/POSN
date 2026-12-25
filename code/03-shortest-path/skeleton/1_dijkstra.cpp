/*
  Dijkstra ด้วย priority_queue + กู้เส้นทาง   O((V + E) log V)
  ใช้ได้เมื่อน้ำหนักเส้นไม่ติดลบ

  บรรทัดแรก n m s t  จากนั้น m บรรทัด: u v w (เส้นมีทิศทาง โหนด 1..n)
  พิมพ์ระยะจาก s ไปทุกโหนด (INF = ไปไม่ถึง) แล้วพิมพ์เส้นทางไป t

  [Input]
  6 8 1 5
  1 2 4
  1 3 1
  3 2 2
  2 4 5
  3 4 8
  4 5 3
  2 5 10
  6 1 1
  [Output]
  0 3 1 8 11 INF
  1 3 2 4 5
*/
#include <algorithm>
#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

const long long INF = 4e18;
vector<vector<pair<int, int>>> adj;   // adj[u] = {(v, w), ...}
vector<long long> dist_;
vector<int> par;

void dijkstra(int s) {
    using P = pair<long long, int>;              // (ระยะ, โหนด)
    priority_queue<P, vector<P>, greater<P>> pq; // น้อยสุดอยู่บน
    dist_[s] = 0;
    pq.push({0, s});
    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        if (d > dist_[u]) continue;              // ข้อมูลเก่า ทิ้ง
        for (auto [v, w] : adj[u]) {
            // TODO 1: ถ้าผ่าน u แล้วใกล้กว่าเดิม ให้ปรับ dist_, par แล้ว push
            (void)v; (void)w;
        }
    }
}

int main() {
    int n, m, s, t;
    cin >> n >> m >> s >> t;
    adj.resize(n + 1);
    dist_.assign(n + 1, INF);
    par.assign(n + 1, 0);
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }
    dijkstra(s);
    for (int i = 1; i <= n; i++) {
        if (dist_[i] == INF) cout << "INF ";
        else cout << dist_[i] << " ";
    }
    cout << "\n";
    if (dist_[t] == INF) { cout << "NO PATH\n"; return 0; }
    vector<int> path;
    // TODO 2: เดินย้อนจาก t ตาม par จนถึง 0 แล้วกลับลำดับ
    for (int u : path) cout << u << " ";
    cout << "\n";
}
