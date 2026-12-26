/*
  สร้างทุกลำดับของ {1..n}: backtracking และ next_permutation   O(n! x n)
  บรรทัดที่สองของข้อมูลเข้าเป็นคำที่มีตัวซ้ำได้

  [Input]
  3
  ABA
  [Output]
  123
  132
  213
  231
  312
  321
  AAB
  ABA
  BAA
*/
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int n;
vector<int> cur;
vector<bool> used;

void perm() {
    if ((int)cur.size() == n) {
        for (int x : cur) cout << x;
        cout << "\n";
        return;
    }
    for (int x = 1; x <= n; x++) {
        if (used[x]) continue;
        used[x] = true;  cur.push_back(x);    // เลือก
        perm();                               // ไปตำแหน่งถัดไป
        used[x] = false; cur.pop_back();      // คืนค่าเดิม
    }
}

int main() {
    string s;
    cin >> n >> s;
    used.assign(n + 1, false);
    perm();
    sort(s.begin(), s.end());                 // ต้องเรียงก่อนเสมอ
    do {
        cout << s << "\n";
    } while (next_permutation(s.begin(), s.end()));
}
