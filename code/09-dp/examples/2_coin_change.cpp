/*
  Coin Change: ใช้เหรียญน้อยที่สุดให้ได้ W พอดี (ใช้ซ้ำได้)   O(n x W)

  บรรทัดแรก n W  บรรทัดที่สองเหรียญ  พิมพ์จำนวนเหรียญ และเหรียญที่ใช้ (หรือ -1)

  [Input]
  3 6
  1 3 4
  [Output]
  2
  3 3
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, W;
    cin >> n >> W;
    vector<int> c(n);
    for (int &x : c) cin >> x;
    const int INF = 1e9;
    vector<int> dp(W + 1, INF), last(W + 1, 0);
    dp[0] = 0;                            // เงิน 0 ใช้ 0 เหรียญ
    for (int s = 1; s <= W; s++)
        for (int x : c) {
            if (x > s) continue;
            if (dp[s - x] + 1 < dp[s]) {  // เหรียญสุดท้ายคือ x
                dp[s] = dp[s - x] + 1;
                last[s] = x;              // จำไว้เพื่อกู้คำตอบ
            }
        }
    if (dp[W] >= INF) { cout << "-1\n"; return 0; }
    cout << dp[W] << "\n";
    for (int s = W; s > 0; s -= last[s]) cout << last[s] << " ";
    cout << "\n";
}
