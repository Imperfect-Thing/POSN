/*
  Longest Increasing Subsequence: O(n^2) และ O(n log n)

  [Input]
  8
  15 22 9 33 21 50 41 60
  [Output]
  5
  5
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    vector<int> L(n, 1);              // L[j] = LIS ที่จบที่ a[j]
    int best = 0;
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < j; i++)
            // TODO 1: ถ้าต่อท้าย a[i] ด้วย a[j] ได้ ให้ปรับ L[j]
            (void)i;
        best = max(best, L[j]);
    }
    cout << best << "\n";
    vector<int> tail;                 // tail[k] = ตัวท้ายที่เล็กสุดของ LIS ยาว k+1
    for (int x : a) {
        auto it = lower_bound(tail.begin(), tail.end(), x);
        if (it == tail.end()) tail.push_back(x);   // ยาวขึ้น
        else *it = x;                              // ตัวท้ายเล็กลง ต่อได้ง่ายขึ้น
    }
    cout << tail.size() << "\n";
}
