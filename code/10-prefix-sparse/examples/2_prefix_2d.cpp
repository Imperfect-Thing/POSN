/*
  Prefix Sum 2 มิติ: ผลรวมสี่เหลี่ยม (r1,c1)-(r2,c2)   เตรียม O(RC) ตอบ O(1)

  [Input]
  3 4 2
  1 2 3 4
  5 6 7 8
  9 10 11 12
  2 2 3 3
  1 1 3 4
  [Output]
  34
  78
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int R, C, q;
    cin >> R >> C >> q;
    vector<vector<long long>> p(R + 1, vector<long long>(C + 1, 0));
    for (int i = 1; i <= R; i++)
        for (int j = 1; j <= C; j++) {
            long long x;
            cin >> x;
            p[i][j] = x + p[i - 1][j] + p[i][j - 1] - p[i - 1][j - 1];
        }
    while (q--) {
        int r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;
        long long sum = 0;
        sum = p[r2][c2] - p[r1 - 1][c2] - p[r2][c1 - 1] + p[r1 - 1][c1 - 1];
        cout << sum << "\n";
    }
}
