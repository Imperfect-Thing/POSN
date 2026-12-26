/*
  Binary Tree: สร้างด้วย struct + index และท่อง 4 แบบ

  บรรทัดแรก n  จากนั้น n บรรทัด: ค่า ลูกซ้าย ลูกขวา (หมายเลขโหนด 1..n, 0 = ไม่มี)
  โหนด 1 คือราก

  [Input]
  7
  70 2 3
  30 4 5
  80 0 0
  25 0 0
  50 6 7
  40 0 0
  60 0 0
  [Output]
  Pre: 70 30 25 50 40 60 80
  In: 25 30 40 50 60 70 80
  Post: 25 40 60 50 30 80 70
  Level: 70 30 80 25 50 40 60
*/
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct Node { int val, left, right; };   // left/right = หมายเลขโหนด, 0 = ไม่มี
vector<Node> t;

void preorder(int u) {
    if (u == 0) return;
    cout << " " << t[u].val;      // N ก่อน
    preorder(t[u].left);          // L
    preorder(t[u].right);         // R
}
void inorder(int u) {
    if (u == 0) return;
    inorder(t[u].left);           // L
    cout << " " << t[u].val;      // N ตรงกลาง
    inorder(t[u].right);          // R
}
void postorder(int u) {
    if (u == 0) return;
    postorder(t[u].left);         // L
    postorder(t[u].right);        // R
    cout << " " << t[u].val;      // N ท้ายสุด
}

void levelorder(int root) {
    queue<int> q;
    q.push(root);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cout << " " << t[u].val;
        if (t[u].left)  q.push(t[u].left);
        if (t[u].right) q.push(t[u].right);
    }
}

int main() {
    int n;
    cin >> n;
    t.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> t[i].val >> t[i].left >> t[i].right;
    cout << "Pre:";   preorder(1);   cout << "\n";
    cout << "In:";    inorder(1);    cout << "\n";
    cout << "Post:";  postorder(1);  cout << "\n";
    cout << "Level:"; levelorder(1); cout << "\n";
}
