/*
  Binary search บนข้อมูลที่เรียงแล้ว + lower_bound / upper_bound   O(log n)

  บรรทัดแรก n q  บรรทัดที่สองข้อมูล n ตัว (ยังไม่เรียง)  จากนั้น q คำถาม
  พิมพ์: ตำแหน่งแรกหลังเรียง (เริ่ม 0, -1 = ไม่เจอ) และจำนวนครั้งที่ปรากฏ

  [Input]
  8 3
  5 2 8 2 9 2 5 1
  2
  5
  7
  [Output]
  1 3
  4 2
  -1 0
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// ตำแหน่งแรกที่ a[i] >= x (ถ้าไม่มีคืน n)
int lowerBound(const vector<int> &a, int x) {
    int lo = 0, hi = a.size();          // คำตอบอยู่ใน [lo, hi]
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;   // กัน lo+hi ล้น int
        if (a[mid] >= x) hi = mid;      // mid อาจเป็นคำตอบ เก็บไว้
        else lo = mid + 1;              // mid ใช้ไม่ได้ ทิ้ง
    }
    return lo;
}

int main() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    sort(a.begin(), a.end());
    while (q--) {
        int x;
        cin >> x;
        int first = lowerBound(a, x);
        // STL: lower_bound = ตัวแรกที่ >= x, upper_bound = ตัวแรกที่ > x
        int cnt = upper_bound(a.begin(), a.end(), x)
                - lower_bound(a.begin(), a.end(), x);
        cout << (cnt ? first : -1) << " " << cnt << "\n";
    }
}
