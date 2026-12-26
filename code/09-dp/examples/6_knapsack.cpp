/*
  0/1 Knapsack: แบบตาราง 2 มิติ และแบบ 1 มิติ   O(n x W)

  บรรทัดแรก n W  จากนั้น n บรรทัด: น้ำหนัก มูลค่า

  [Input]
  4 10
  5 10
  3 20
  8 25
  4 8
  [Output]
  30
  30
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, W;
    cin >> n >> W;
    vector<int> w(n + 1), v(n + 1);
    for (int i = 1; i <= n; i++) cin >> w[i] >> v[i];
    // V[i][c] = มูลค่ามากสุดเมื่อพิจารณา i ชิ้นแรก ถุงจุ c
    vector<vector<int>> V(n + 1, vector<int>(W + 1, 0));
    for (int i = 1; i <= n; i++)
        for (int c = 0; c <= W; c++) {
            V[i][c] = V[i - 1][c];                       // ไม่หยิบ
            if (c >= w[i])                               // หยิบ
                V[i][c] = max(V[i][c], V[i - 1][c - w[i]] + v[i]);
        }
    cout << V[n][W] << "\n";
    vector<int> dp(W + 1, 0);
    for (int i = 1; i <= n; i++)
        for (int c = W; c >= w[i]; c--)   // ถอยหลัง! กันหยิบชิ้นเดิมซ้ำ
            dp[c] = max(dp[c], dp[c - w[i]] + v[i]);
    cout << dp[W] << "\n";
}
