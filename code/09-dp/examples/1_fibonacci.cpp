/*
  Fibonacci: Memoization (top-down) และ Tabulation (bottom-up)   O(n)

  [Input]
  50
  [Output]
  12586269025
  12586269025
*/
#include <iostream>
#include <vector>
using namespace std;

vector<long long> memo;

long long fib(int n) {
    if (n <= 1) return n;                  // base case
    if (memo[n] != -1) return memo[n];     // เคยคิดแล้ว
    return memo[n] = fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    cin >> n;
    memo.assign(n + 1, -1);
    cout << fib(n) << "\n";
    vector<long long> dp(n + 2, 0);
    dp[0] = 0; dp[1] = 1;                  // base case
    for (int i = 2; i <= n; i++)
        dp[i] = dp[i - 1] + dp[i - 2];     // เรียงจากเล็กไปใหญ่
    cout << dp[n] << "\n";
}
