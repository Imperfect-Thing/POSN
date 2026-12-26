/*
  สร้างทุกวิธีเลือก r ตัวจาก {1..n} (ไม่สนลำดับ)

  [Input]
  4 2
  [Output]
  1 2
  1 3
  1 4
  2 3
  2 4
  3 4
  total 6
*/
#include <iostream>
#include <vector>
using namespace std;

int n, r, total = 0;
vector<int> cur;

void comb(int start) {              // เลือกได้เฉพาะเลข >= start
    if ((int)cur.size() == r) {
        for (int x : cur) cout << x << " ";
        cout << "\n";
        total++;
        return;
    }
    for (int x = start; x <= n; x++) {
        cur.push_back(x);
        comb(x + 1);                // บังคับให้เพิ่มขึ้น จึงไม่ซ้ำ
        cur.pop_back();
    }
}

int main() {
    cin >> n >> r;
    comb(1);
    cout << "total " << total << "\n";
}
