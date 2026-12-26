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
    long long bestL = a[mid], bestR = a[mid + 1], s = 0;
    for (int i = mid; i >= l; i--) { s += a[i]; bestL = max(bestL, s); }
    s = 0;
    for (int i = mid + 1; i <= r; i++) { s += a[i]; bestR = max(bestR, s); }
    long long cross = bestL + bestR;            // คร่อมกลาง
    return max({solve(l, mid), solve(mid + 1, r), cross});
}

int main() {
    int n;
    cin >> n;
    a.resize(n);
    for (auto &x : a) cin >> x;
    cout << solve(0, n - 1) << "\n";
}
