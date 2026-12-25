/*
  Prim: เริ่มจากโหนดเดียว แล้วขยายต้นไม้ด้วยเส้นที่เบาที่สุดที่ออกไปข้างนอก
  O(E log E)

  [Input]
  5 7
  1 2 3
  1 3 1
  1 4 5
  2 3 2
  2 5 3
  3 4 2
  4 5 4
  [Output]
  8
*/
#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n + 1);    // (v, w)
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    using P = pair<int, int>;                     // (น้ำหนักเส้น, โหนดปลายทาง)
    priority_queue<P, vector<P>, greater<P>> pq;
    vector<bool> in(n + 1, false);
    long long total = 0;
    int cnt = 0;
    pq.push({0, 1});                              // เริ่มที่โหนด 1
    while (!pq.empty()) {
        auto [w, u] = pq.top(); pq.pop();
        // TODO 1: ข้ามถ้าอยู่ในต้นไม้แล้ว ไม่อย่างนั้นรับเข้า แล้ว push เส้นออกไปโหนดใหม่
        (void)w; (void)u;
    }
    if (cnt < n) cout << "IMPOSSIBLE\n";
    else cout << total << "\n";
}
