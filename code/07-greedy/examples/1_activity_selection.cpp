/*
  Activity Selection: ห้องเดียว เลือกกิจกรรมให้ได้มากที่สุดโดยเวลาไม่ทับกัน
  เรียงตามเวลาจบ แล้วหยิบทุกอันที่เริ่มทัน   O(n log n)

  [Input]
  6
  1 4
  3 5
  0 6
  5 7
  8 9
  5 9
  [Output]
  3
  1 4
  5 7
  8 9
*/
#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> a(n);         // (เวลาจบ, เวลาเริ่ม)
    for (auto &[f, s] : a) cin >> s >> f;
    sort(a.begin(), a.end());            // จบก่อนมาก่อน
    vector<pair<int, int>> pick;
    int last = -1;                       // เวลาจบของกิจกรรมล่าสุด
    for (auto [f, s] : a) {
        if (s >= last) {                 // เริ่มทัน ไม่ทับ
            pick.push_back({s, f});
            last = f;
        }
    }
    cout << pick.size() << "\n";
    for (auto [s, f] : pick) cout << s << " " << f << "\n";
}
