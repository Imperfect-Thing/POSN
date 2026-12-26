/*
  Hash Table แบบ Separate Chaining (แต่ละช่องเป็นรายการ)
  เพิ่ม / ค้นหา / ลบ เฉลี่ย O(1)

  บรรทัดแรก q  จากนั้นคำสั่ง q บรรทัด
  add k v = เก็บค่า v ด้วย key k (มีอยู่แล้วให้ทับ)
  get k   = พิมพ์ค่า หรือ NONE
  del k   = ลบ key k

  [Input]
  6
  add 7597 10
  add 4567 20
  get 4567
  del 7597
  get 7597
  get 4567
  [Output]
  20
  NONE
  20
*/
#include <iostream>
#include <string>
#include <utility>
#include <vector>
using namespace std;

const int SIZE = 101;                       // ใช้จำนวนเฉพาะ ช่วยกระจายค่า
vector<pair<long long, int>> table_[SIZE];  // แต่ละช่องเก็บ (key, value)

int hashOf(long long key) {
    return ((key % SIZE) + SIZE) % SIZE;    // กัน key ติดลบ
}

void add(long long key, int value) {
    for (auto &p : table_[hashOf(key)])
        if (p.first == key) { p.second = value; return; }
    table_[hashOf(key)].push_back({key, value});
}
int *find(long long key) {                  // ไม่เจอคืน nullptr
    for (auto &p : table_[hashOf(key)])
        if (p.first == key) return &p.second;
    return nullptr;
}

void removeKey(long long key) {
    auto &b = table_[hashOf(key)];
    for (size_t i = 0; i < b.size(); i++)
        if (b[i].first == key) {
            b[i] = b.back();  // ย้ายตัวท้ายมาทับ แล้วตัดท้าย
            b.pop_back();
            return;
        }
}

int main() {
    int q;
    cin >> q;
    while (q--) {
        string cmd;
        long long k;
        cin >> cmd >> k;
        if (cmd == "add") {
            int v;
            cin >> v;
            add(k, v);
        } else if (cmd == "get") {
            int *p = find(k);
            if (p) cout << *p << "\n";
            else cout << "NONE\n";
        } else removeKey(k);
    }
}
