/*
  สร้างทุก subset ของ {1..n}: แบบ recursion และแบบ bitmask   O(2^n x n)

  [Input]
  3
  [Output]
  Recursion
  {}
  {3}
  {2}
  {2,3}
  {1}
  {1,3}
  {1,2}
  {1,2,3}
  Bitmask
  {}
  {1}
  {2}
  {1,2}
  {3}
  {1,3}
  {2,3}
  {1,2,3}
*/
#include <iostream>
#include <vector>
using namespace std;

int n;
vector<int> cur;

void print(const vector<int> &v) {
    cout << "{";
    for (size_t i = 0; i < v.size(); i++) cout << (i ? "," : "") << v[i];
    cout << "}\n";
}

void gen(int i) {                 // ตัดสินใจเลข i
    if (i > n) { print(cur); return; }
    gen(i + 1);                   // ทางที่ 1: ไม่เอา i
    cur.push_back(i);             // ทางที่ 2: เอา i
    gen(i + 1);
    cur.pop_back();               // คืนสภาพเดิม (backtrack)
}

int main() {
    cin >> n;
    cout << "Recursion\n";
    gen(1);
    cout << "Bitmask\n";
    for (int mask = 0; mask < (1 << n); mask++) {   // 2^n แบบ
        vector<int> s;
        for (int i = 0; i < n; i++)
            if (mask >> i & 1) s.push_back(i + 1);  // บิต i เปิด = เอา
        print(s);
    }
}
