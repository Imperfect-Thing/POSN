/*
  sort กับ struct: คะแนนมากก่อน ถ้าเท่ากันเรียงชื่อตามตัวอักษร   O(n log n)

  [Input]
  5
  Emily 88
  Daisy 95
  April 88
  Lizzy 70
  Jenna 95
  [Output]
  Daisy 95
  Jenna 95
  April 88
  Emily 88
  Lizzy 70
*/
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Student { string name; int score; };

// คืน true เมื่อ a ต้องอยู่ "ก่อน" b
bool better(const Student &a, const Student &b) {
    if (a.score != b.score) return a.score > b.score;  // มากก่อน
    return a.name < b.name;                            // เท่ากันดูชื่อ
}

int main() {
    int n;
    cin >> n;
    vector<Student> s(n);
    for (auto &x : s) cin >> x.name >> x.score;
    sort(s.begin(), s.end(), better);
    for (auto &x : s) cout << x.name << " " << x.score << "\n";
}
