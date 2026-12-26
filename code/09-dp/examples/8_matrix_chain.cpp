/*
  Matrix Chain Multiplication (Interval DP)   O(n^3)
  เมทริกซ์ i มีขนาด p[i-1] x p[i]  หาจำนวนการคูณน้อยสุด

  บรรทัดแรก n  บรรทัดที่สอง p[0..n]

  [Input]
  4
  10 30 5 60 10
  [Output]
  5000
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> p(n + 1);
    for (auto &x : p) cin >> x;
    // dp[i][j] = คูณเมทริกซ์ i..j ใช้การคูณน้อยสุดกี่ครั้ง
    vector<vector<long long>> dp(n + 2, vector<long long>(n + 2, 0));
    for (int len = 2; len <= n; len++)               // ช่วงสั้นไปยาว
        for (int i = 1; i + len - 1 <= n; i++) {
            int j = i + len - 1;
            dp[i][j] = 4e18;
            for (int k = i; k < j; k++)              // จุดแบ่งสุดท้าย
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j]
                                         + p[i - 1] * p[k] * p[j]);
        }
    cout << dp[1][n] << "\n";
}
