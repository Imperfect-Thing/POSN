/*
  Fractional Knapsack: ตัดแบ่งของได้ หยิบของที่ "มูลค่าต่อหน่วยน้ำหนัก" สูงสุดก่อน

  บรรทัดแรก W n  จากนั้น n บรรทัด: มูลค่า น้ำหนัก

  [Input]
  50 3
  60 10
  100 20
  120 30
  [Output]
  240.00
*/
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

struct Item { double v, w; };

int main() {
    double W;
    int n;
    cin >> W >> n;
    vector<Item> a(n);
    for (auto &x : a) cin >> x.v >> x.w;
    sort(a.begin(), a.end(), [](const Item &x, const Item &y) {
        return x.v * y.w > y.v * x.w;    // เทียบ v/w โดยไม่ต้องหาร
    });
    double total = 0;
    for (const Item &x : a) {
        double take = min(W, x.w);       // หยิบเท่าที่ใส่ได้
        total += x.v * take / x.w;
        W -= take;
        if (W <= 0) break;
    }
    cout << fixed << setprecision(2) << total << "\n";
}
