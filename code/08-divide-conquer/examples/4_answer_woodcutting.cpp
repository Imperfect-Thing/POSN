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
    for (long long x : h) sum += max(0LL, x - H);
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
        if (enough(mid)) {          // ใช้ได้: จำไว้ แล้วลองสูงขึ้น
            ans = mid;
            lo = mid + 1;
        } else hi = mid - 1;        // ไม้ไม่พอ: ต้องต่ำลง
    }
    cout << ans << "\n";
}
