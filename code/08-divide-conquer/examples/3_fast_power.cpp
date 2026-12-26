/*
  ยกกำลังแบบแบ่งครึ่ง: a^n mod m   T(n) = T(n/2) + O(1) = O(log n)

  [Input]
  2 92 10
  [Output]
  6
*/
#include <iostream>
using namespace std;

long long power(long long a, long long n, long long m) {
    if (n == 0) return 1 % m;
    long long half = power(a, n / 2, m);     // เรียกครั้งเดียว!
    long long res = half * half % m;
    if (n % 2 == 1) res = res * (a % m) % m;
    return res;
}

int main() {
    long long a, n, m;
    cin >> a >> n >> m;
    cout << power(a, n, m) << "\n";
}
