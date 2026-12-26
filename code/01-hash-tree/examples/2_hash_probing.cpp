/*
  Hash Table แบบ Open Addressing: Linear Probing
  ชนแล้วเลื่อนไปช่องถัดไป จนกว่าจะเจอช่องว่าง

  บรรทัดแรก m n (ขนาดตาราง, จำนวน key) บรรทัดที่สอง key n ตัว (n <= m)
  พิมพ์ตารางหลังใส่ครบ ช่องว่างพิมพ์ -

  [Input]
  7 5
  10 24 3 17 5
  [Output]
  - - - 10 24 3 17
  5 insert at 0
  5 - - 10 24 3 17
*/
#include <iostream>
#include <vector>
using namespace std;

const int EMPTY = -1;
vector<int> t;

int insertKey(int key) {                  // คืนช่องที่ได้ (-1 = เต็ม)
    int m = t.size(), h = key % m;
    for (int step = 0; step < m; step++) {
        int pos = (h + step) % m;         // เลื่อนทีละ 1 วนกลับต้นได้
        if (t[pos] == EMPTY) { t[pos] = key; return pos; }
    }
    return -1;
}

void show() {
    for (size_t i = 0; i < t.size(); i++) {
        if (i) cout << " ";
        if (t[i] == EMPTY) cout << "-";
        else cout << t[i];
    }
    cout << "\n";
}

int main() {
    int m, n;
    cin >> m >> n;
    t.assign(m, EMPTY);
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;
        if (i == n - 1) {
            show();
            cout << k << " insert at " << insertKey(k) << "\n";
        } else insertKey(k);
    }
    show();
}
