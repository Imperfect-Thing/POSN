/*
  ทอนเงิน: greedy ถูกเฉพาะบางชุดเหรียญ เทียบกับ DP ที่ถูกเสมอ

  บรรทัดแรก n W  บรรทัดที่สองเหรียญ n ชนิด (มีเหรียญ 1 เสมอ)

  [Input]
  4 28
  1 2 5 10
  [Output]
  greedy 5
  optimal 5
  [Input]
  3 6
  1 3 4
  [Output]
  greedy 3
  optimal 2
*/
#include <algorithm>
#include <functional>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, W;
    cin >> n >> W;
    vector<int> c(n);
    for (int &x : c) cin >> x;
    sort(c.begin(), c.end(), greater<int>());   // เหรียญใหญ่ก่อน
    int left = W, cnt = 0;
    for (int x : c) {
        // TODO 1: ใช้เหรียญ x ให้มากที่สุดเท่าที่ทำได้
        (void)x; (void)left;
    }
    vector<int> dp(W + 1, 1e9);
    dp[0] = 0;
    for (int s = 1; s <= W; s++)
        for (int x : c)
            if (x <= s) dp[s] = min(dp[s], dp[s - x] + 1);
    cout << "greedy " << cnt << "\n";
    cout << "optimal " << dp[W] << "\n";
}
