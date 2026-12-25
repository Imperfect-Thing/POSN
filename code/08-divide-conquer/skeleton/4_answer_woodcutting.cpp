/*
  Binary Search on Answer: ตั้งใบเลื่อยสูงสุดเท่าไร จึงได้ไม้รวมอย่างน้อย M
  O(n log H)

  บรรทัดแรก n M  บรรทัดที่สองความสูงต้นไม้  (รับประกันว่าผลรวมความสูง >= M)

  [Input]
  4 7
  20 15 10 17
  [Output]
  15
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<long long> h;
long long M;

bool enough(long long H) {          // ตัดที่ H ได้ไม้พอไหม
    long long sum = 0;
    // TODO 1: รวมส่วนที่สูงเกิน H ของทุกต้น
    (void)H;
    return sum >= M;
}

int main() {
    int n;
    cin >> n >> M;
    h.resize(n);
    for (auto &x : h) cin >> x;
    long long lo = 0, hi = *max_element(h.begin(), h.end()), ans = 0;
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        // TODO 2: ถ้าไม้พอ จำคำตอบแล้วลองสูงขึ้น ไม่พอลดลง
        (void)mid; break;
    }
    cout << ans << "\n";
}
