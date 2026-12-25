/*
  กระโดดน้อยครั้งที่สุดจากช่องแรกถึงช่องสุดท้าย
  a[i] = ระยะไกลสุดที่กระโดดไปข้างหน้าได้จากช่อง i (ไปไม่ถึงตอบ -1)   O(n^2)

  [Input]
  8
  4 2 0 3 2 0 1 8
  [Output]
  3
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    const int INF = 1e9;
    vector<int> L(n, INF);             // L[j] = จำนวนครั้งน้อยสุดถึงช่อง j
    L[0] = 0;
    for (int j = 0; j < n; j++) {
        if (L[j] == INF) continue;     // มาไม่ถึงช่องนี้
        for (int i = 1; i <= a[j] && j + i < n; i++)
            // TODO 1: กระโดดจาก j ไป j+i ใช้เพิ่มอีก 1 ครั้ง
            (void)i;
    }
    cout << (L[n - 1] == INF ? -1 : L[n - 1]) << "\n";
}
