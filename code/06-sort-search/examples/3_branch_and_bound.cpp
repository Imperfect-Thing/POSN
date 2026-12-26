/*
  Branch and Bound: มอบหมายงาน n งานให้คน n คน คนละงาน ให้ค่าใช้จ่ายรวมน้อยสุด
  แย่สุด O(n!) แต่ตัดกิ่งที่ไม่มีทางดีกว่าคำตอบปัจจุบันทิ้ง

  บรรทัดแรก n  จากนั้นตาราง cost[คน][งาน]
  พิมพ์ค่าใช้จ่ายน้อยสุด

  [Input]
  4
  9 2 7 8
  6 4 3 7
  5 8 1 8
  7 6 9 4
  [Output]
  13
*/
#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

int n, best = INT_MAX;
vector<vector<int>> cost;
vector<int> rest;          // rest[i] = ผลรวมค่าต่ำสุดของแถว i..n-1
vector<bool> used;

void go(int person, int sum) {
    if (sum + rest[person] >= best) return;     // Bound: ไม่มีทางดีกว่า ตัดทิ้ง
    if (person == n) { best = sum; return; }
    for (int job = 0; job < n; job++) {         // Branch: ลองทุกงาน
        if (used[job]) continue;
        used[job] = true;
        go(person + 1, sum + cost[person][job]);
        used[job] = false;
    }
}

int main() {
    cin >> n;
    cost.assign(n, vector<int>(n));
    for (auto &r : cost)
        for (int &x : r) cin >> x;
    rest.assign(n + 1, 0);
    for (int i = n - 1; i >= 0; i--)
        rest[i] = rest[i + 1] + *min_element(cost[i].begin(), cost[i].end());
    used.assign(n, false);
    go(0, 0);
    cout << best << "\n";
}
