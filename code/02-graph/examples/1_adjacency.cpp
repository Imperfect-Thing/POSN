/*
  เก็บกราฟแบบไม่มีทิศทาง 2 วิธี: Adjacency Matrix และ Adjacency List

  บรรทัดแรก n m  จากนั้น m บรรทัด: u v (โหนด 0..n-1)

  [Input]
  4 4
  0 1
  0 3
  1 2
  1 3
  [Output]
  Matrix
  0 1 0 1
  1 0 1 1
  0 1 0 0
  1 1 0 0
  List
  0: 1 3
  1: 0 2 3
  2: 1
  3: 0 1
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> mat(n, vector<int>(n, 0));  // n x n ช่อง
    vector<vector<int>> adj(n);                     // adj[u] = เพื่อนบ้านของ u
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        mat[u][v] = mat[v][u] = 1;
        adj[u].push_back(v);
        adj[v].push_back(u);   // กราฟมีทิศทาง: ตัดบรรทัดนี้
    }
    cout << "Matrix\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << mat[i][j] << " ";
        cout << "\n";
    }
    cout << "List\n";
    for (int u = 0; u < n; u++) {
        cout << u << ":";
        for (int v : adj[u]) cout << " " << v;
        cout << "\n";
    }
}
