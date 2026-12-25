/*
  Maximum Subarray Sum แบบ Divide and Conquer   O(n log n)
  (ช่วงต้องมีสมาชิกอย่างน้อย 1 ตัว)

  [Input]
  8
  -2 -5 6 -2 -3 1 5 -6
  [Output]
  7
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<long long> a;

long long solve(int l, int r) {
    if (l == r) return a[l];
    int mid = (l + r) / 2;
    // TODO 1: คำตอบ = max(ฝั่งซ้าย, ฝั่งขวา, ช่วงที่คร่อมกลาง)
    (void)mid; return 0;
}

int main() {
    int n;
    cin >> n;
    a.resize(n);
    for (auto &x : a) cin >> x;
    cout << solve(0, n - 1) << "\n";
}
