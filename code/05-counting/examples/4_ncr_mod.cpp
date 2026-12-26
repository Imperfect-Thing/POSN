/*
  P(n,r) และ C(n,r) mod 1,000,000,007 ตอบได้ O(1) ต่อคำถาม
  เตรียม factorial และ inverse factorial ไว้ก่อน O(N)

  [Input]
  4
  5 2
  8 4
  13 13
  100000 50000
  [Output]
  20 10
  1680 70
  227020758 1
  466765821 149033233
*/
#include <iostream>
#include <vector>
using namespace std;

const long long MOD = 1000000007;
const int N = 1000000;

long long power(long long b, long long e) {   // b^e mod MOD ใน O(log e)
    long long res = 1;
    b %= MOD;
    while (e > 0) {
        if (e & 1) res = res * b % MOD;
        b = b * b % MOD;
        e >>= 1;
    }
    return res;
}

int main() {
    vector<long long> f(N + 1), inv(N + 1);
    f[0] = 1;
    for (int i = 1; i <= N; i++) f[i] = f[i - 1] * i % MOD;
    inv[N] = power(f[N], MOD - 2);            // Fermat: a^(p-2) คือ 1/a
    for (int i = N; i > 0; i--) inv[i - 1] = inv[i] * i % MOD;
    int q;
    cin >> q;
    while (q--) {
        int n, r;
        cin >> n >> r;
        long long P = 0, C = 0;
        if (r >= 0 && r <= n) {
            P = f[n] * inv[n - r] % MOD;      // n! / (n-r)!
            C = P * inv[r] % MOD;             // แล้วหารด้วย r!
        }
        cout << P << " " << C << "\n";
    }
}
