/*
  Kruskal: เรียงเส้นจากเบาไปหนัก หยิบเมื่อไม่ทำให้เกิด cycle   O(E log E)

  บรรทัดแรก n m  จากนั้น m บรรทัด: u v w
  พิมพ์น้ำหนักรวม ตามด้วยเส้นที่เลือก หรือ IMPOSSIBLE ถ้ากราฟไม่ต่อเนื่อง

  [Input]
  5 7
  1 2 3
  1 3 1
  1 4 5
  2 3 2
  2 5 3
  3 4 2
  4 5 4
  [Output]
  8
  1 3 1
  2 3 2
  3 4 2
  2 5 3
*/
#include <bits/stdc++.h>
using namespace std;

struct Edge { int u, v, w; };
vector<int> parent_;
int find(int x) { return parent_[x] == x ? x : parent_[x] = find(parent_[x]); }

bool Compare(const Edge &a, const Edge &b){
        return a.w < b.w;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<Edge> e(m);
    for (auto &x : e) cin >> x.u >> x.v >> x.w;
    parent_.resize(n + 1);                        // โหนด 1..n ต้องจอง n+1
    for(int i=0;i<n+1;i++) parent_[i]=i;
    sort(e.begin(),e.end(), Compare);
    long long total = 0;
    vector<Edge> mst;
    for (const Edge &x : e) {
        int a = find(x.u), b = find(x.v);
        if (a == b) continue;                     // หยิบแล้วเกิด cycle
        parent_[a] = b;
        total += x.w;
        mst.push_back(x);
    }
    bool ok = (int)mst.size() == n - 1;           // ต้องได้ n-1 เส้น
    if (!ok) { cout << "IMPOSSIBLE\n"; return 0; }
    cout << total << "\n";
    for (const Edge &x : mst) cout << x.u << " " << x.v << " " << x.w << "\n";
}
