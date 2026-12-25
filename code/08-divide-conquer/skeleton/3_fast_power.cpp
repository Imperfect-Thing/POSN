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
    // TODO 1: คำนวณครึ่งเดียว ยกกำลังสอง และถ้า n คี่ให้คูณ a เพิ่ม
    (void)a; return 0;
}

int main() {
    long long a, n, m;
    cin >> a >> n >> m;
    cout << power(a, n, m) << "\n";
}
