/*
  Longest Common Subsequence + กู้คำตอบ   O(n x m)

  [Input]
  ABCDAD
  DACABDA
  [Output]
  4
  ABDA
*/
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string x, y;
    cin >> x >> y;
    int n = x.size(), m = y.size();
    // dp[i][j] = LCS ของ i ตัวแรกของ x กับ j ตัวแรกของ y
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if (x[i - 1] == y[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
            else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
    cout << dp[n][m] << "\n";
    string s;
    for (int i = n, j = m; i > 0 && j > 0;) {
        if (x[i - 1] == y[j - 1]) { s += x[i - 1]; i--; j--; }
        else if (dp[i - 1][j] >= dp[i][j - 1]) i--;
        else j--;
    }
    reverse(s.begin(), s.end());
    cout << s << "\n";
}
