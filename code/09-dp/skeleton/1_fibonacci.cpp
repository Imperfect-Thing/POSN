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
    // TODO 1: คำนวณจากปัญหาย่อย แล้วจำไว้ใน memo[n]
    return 0;
}

int main() {
    int n;
    cin >> n;
    memo.assign(n + 1, -1);
    cout << fib(n) << "\n";
    vector<long long> dp(n + 2, 0);
    dp[0] = 0; dp[1] = 1;                  // base case
    for (int i = 2; i <= n; i++)
        // TODO 2: เติม dp[i] จากช่องก่อนหน้า
        (void)i;
    cout << dp[n] << "\n";
}
