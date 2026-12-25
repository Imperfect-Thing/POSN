/*
  Binary Lifting: บรรพบุรุษลำดับที่ k   เตรียม O(n log n) ตอบ O(log n)

  บรรทัดแรก n q  บรรทัดที่สอง พ่อของโหนด 2..n (โหนด 1 คือราก)
  คำถาม v k = ขึ้นจาก v ไป k ชั้น (เกินรากตอบ 0)

  [Input]
  9 4
  1 1 2 2 3 4 4 7
  9 1
  9 3
  8 2
  5 5
  [Output]
  7
  2
  2
  0
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    const int LOG = 20;
    // up[k][v] = บรรพบุรุษของ v ที่อยู่สูงขึ้นไป 2^k ชั้น (0 = เลยราก)
    vector<vector<int>> up(LOG, vector<int>(n + 1, 0));
    for (int v = 2; v <= n; v++) cin >> up[0][v];
    for (int k = 1; k < LOG; k++)
        for (int v = 1; v <= n; v++)
            // TODO 1: กระโดด 2^k = กระโดด 2^(k-1) สองครั้ง
            (void)v;
    while (q--) {
        int v, k;
        cin >> v >> k;
        for (int b = 0; b < LOG; b++)
            // TODO 2: ถ้าบิต b ของ k เป็น 1 ให้กระโดด 2^b
            (void)b; (void)k;
        cout << v << "\n";
    }
}
