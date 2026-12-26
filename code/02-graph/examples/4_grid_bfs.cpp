/*
  BFS บนตาราง: เดินจาก S ไป E น้อยสุดกี่ก้าว (# = กำแพง)   O(R x C)

  [Input]
  5 7
  S.#....
  ..#.##.
  .##.#..
  ......#
  #.##..E
  [Output]
  10
*/
#include <iostream>
#include <queue>
#include <string>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int R, C;
    cin >> R >> C;
    vector<string> g(R);
    for (auto &row : g) cin >> row;
    pair<int, int> S, E;
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++) {
            if (g[i][j] == 'S') S = {i, j};
            if (g[i][j] == 'E') E = {i, j};
        }
    int dr[] = {-1, 1, 0, 0}, dc[] = {0, 0, -1, 1};  // บน ล่าง ซ้าย ขวา
    vector<vector<int>> dist(R, vector<int>(C, -1));
    queue<pair<int, int>> q;
    dist[S.first][S.second] = 0;
    q.push(S);
    while (!q.empty()) {
        auto [r, c] = q.front(); q.pop();
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            if (g[nr][nc] == '#' || dist[nr][nc] != -1) continue;
            dist[nr][nc] = dist[r][c] + 1;
            q.push({nr, nc});
        }
    }
    cout << dist[E.first][E.second] << "\n";
}
