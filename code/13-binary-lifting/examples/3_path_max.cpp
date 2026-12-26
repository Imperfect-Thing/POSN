/*
  เส้นที่หนักที่สุดบนทางระหว่าง u กับ v ในต้นไม้
  เก็บคำตอบคู่กับการกระโดด: mx[k][v] = เส้นหนักสุดใน 2^k ก้าวแรกจาก v ขึ้นไป

  [Input]
  6 3
  1 2 4
  1 3 7
  2 4 9
  2 5 3
  3 6 1
  4 5
  5 6
  2 5
  [Output]
  9
  7
  3
*/
#include <algorithm>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

const int LOG = 20;
vector<vector<int>> up, mx;
vector<vector<pair<int, int>>> adj;
vector<int> dep;

int pathMax(int a, int b) {
    int best = 0;
    if (dep[a] < dep[b]) swap(a, b);
    for (int k = LOG - 1; k >= 0; k--)
        if (dep[a] - (1 << k) >= dep[b]) {
            best = max(best, mx[k][a]);       // เก็บคำตอบก่อนกระโดด
            a = up[k][a];
        }
    if (a == b) return best;
    for (int k = LOG - 1; k >= 0; k--)
        if (up[k][a] != up[k][b]) {
            best = max({best, mx[k][a], mx[k][b]});
            a = up[k][a]; b = up[k][b];
        }
    return max({best, mx[0][a], mx[0][b]});   // ก้าวสุดท้ายไปที่ LCA
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    adj.resize(n + 1);
    up.assign(LOG, vector<int>(n + 1, 0));
    mx.assign(LOG, vector<int>(n + 1, 0));
    dep.assign(n + 1, 0);
    for (int i = 1; i < n; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    queue<int> bfs;
    bfs.push(1);
    while (!bfs.empty()) {
        int u = bfs.front(); bfs.pop();
        for (int k = 1; k < LOG; k++) {
            int mid = up[k - 1][u];              // จุดกลางของการกระโดด
            up[k][u] = up[k - 1][mid];
            mx[k][u] = max(mx[k - 1][u], mx[k - 1][mid]);
        }
        for (auto [v, w] : adj[u])
            if (v != up[0][u]) {
                up[0][v] = u;
                mx[0][v] = w;
                dep[v] = dep[u] + 1;
                bfs.push(v);
            }
    }
    while (q--) {
        int u, v;
        cin >> u >> v;
        cout << pathMax(u, v) << "\n";
    }
}
