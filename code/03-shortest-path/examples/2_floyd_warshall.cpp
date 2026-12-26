/*
  Floyd-Warshall: ระยะสั้นสุดทุกคู่โหนด   O(V^3) ใช้เมื่อ V ไม่เกินประมาณ 400
  น้ำหนักติดลบได้ แต่ห้ามมี cycle ที่ผลรวมติดลบ

  บรรทัดแรก n m  จากนั้น m บรรทัด: u v w (เส้นมีทิศทาง โหนด 1..n)

  [Input]
  4 6
  1 2 80
  1 4 10
  2 3 10
  3 1 40
  4 2 20
  4 3 90
  [Output]
  0 30 40 10
  50 0 10 60
  40 70 0 50
  70 20 30 0
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    const long long INF = 1e18;
    vector<vector<long long>> d(n + 1, vector<long long>(n + 1, INF));
    for (int i = 1; i <= n; i++) d[i][i] = 0;
    while (m--) {
        int u, v;
        long long w;
        cin >> u >> v >> w;
        d[u][v] = min(d[u][v], w);   // เผื่อมีหลายเส้นระหว่างคู่เดียวกัน
    }
    for (int k = 1; k <= n; k++)             // k ต้องอยู่นอกสุด
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++) {
                if (d[i][k] == INF || d[k][j] == INF) continue;
                d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
            }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (d[i][j] == INF) cout << "INF ";
            else cout << d[i][j] << " ";
        }
        cout << "\n";
    }
}
