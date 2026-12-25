/*
  Job Sequencing: งานละ 1 วัน มีกำหนดส่งและกำไร ทำได้วันละงาน กำไรรวมมากสุด
  priority_queue: เรียงตามกำหนดส่ง ถ้าทำไม่ทันให้ทิ้งงานกำไรน้อยสุด   O(n log n)

  [Input]
  5
  2 100
  1 19
  2 27
  1 25
  3 15
  [Output]
  142
*/
#include <algorithm>
#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> job(n);       // (กำหนดส่ง, กำไร)
    for (auto &[d, p] : job) cin >> d >> p;
    sort(job.begin(), job.end());        // กำหนดส่งใกล้มาก่อน
    priority_queue<int, vector<int>, greater<int>> pq;  // งานที่รับไว้
    long long total = 0;
    for (auto [deadline, profit] : job) {
        // TODO 1: รับงานไว้ก่อน ถ้าจำนวนงานเกินวันที่มี ให้ทิ้งงานกำไรน้อยสุด
        (void)deadline; (void)profit;
    }
    cout << total << "\n";
}
