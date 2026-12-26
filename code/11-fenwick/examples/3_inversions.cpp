/*
  นับ inversion: คู่ i < j ที่ a[i] > a[j]   O(n log n)
  ใช้ coordinate compression เพราะค่าอาจใหญ่ถึง 10^9

  [Input]
  5
  30 10 50 20 40
  [Output]
  4
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct Fenwick {
    int n;
    vector<long long> t;
    Fenwick(int n) : n(n), t(n + 1, 0) {}
    void add(int i, long long v) { for (; i <= n; i += i & -i) t[i] += v; }
    long long sum(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    vector<int> v = a;                       // ย่อค่าให้เหลือ 1..k
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    for (int &x : a)
        x = lower_bound(v.begin(), v.end(), x) - v.begin() + 1;
    Fenwick f(v.size());                     // f เก็บว่าเคยเจอค่าใดกี่ตัว
    long long inv = 0;
    for (int i = 0; i < n; i++) {
        inv += i - f.sum(a[i]);              // ตัวก่อนหน้าที่มากกว่า a[i]
        f.add(a[i], 1);
    }
    cout << inv << "\n";
}
