/*
  Binary Search Tree: เพิ่ม ค้นหา ลบ
  เวลา O(h) โดย h = ความสูงของต้นไม้ (แย่สุด O(n) ถ้าใส่ข้อมูลเรียงมา)

  + x = เพิ่ม   ? x = ค้นหา   - x = ลบ   จบแล้วพิมพ์ inorder

  [Input]
  11
  + 50
  + 30
  + 70
  + 20
  + 40
  + 60
  + 80
  ? 60
  - 50
  ? 50
  - 20
  [Output]
  YES
  NO
  30 40 60 70 80
*/
#include <iostream>
using namespace std;

struct Node {
    int key;
    Node *left = nullptr, *right = nullptr;
    Node(int k) : key(k) {}
};

Node *insertKey(Node *u, int x) {
    if (!u) return new Node(x);           // เจอที่ว่าง = ที่ของมัน
    if (x < u->key)      u->left  = insertKey(u->left, x);
    else if (x > u->key) u->right = insertKey(u->right, x);
    return u;
}
bool contains(Node *u, int x) {
    while (u && u->key != x)
        u = (x < u->key) ? u->left : u->right;
    return u != nullptr;
}

Node *eraseKey(Node *u, int x) {
    if (!u) return nullptr;
    if (x < u->key)      u->left  = eraseKey(u->left, x);
    else if (x > u->key) u->right = eraseKey(u->right, x);
    else if (!u->left || !u->right) {     // ไม่มีลูก หรือมีลูกเดียว
        Node *child = u->left ? u->left : u->right;
        delete u;
        return child;                     // เอาลูกขึ้นมาแทน
    } else {                              // มีลูกสองฝั่ง
        Node *s = u->right;               // ตัวน้อยสุดฝั่งขวา
        while (s->left) s = s->left;
        u->key = s->key;
        u->right = eraseKey(u->right, s->key);
    }
    return u;
}

void inorder(Node *u) {
    if (!u) return;
    inorder(u->left);
    cout << u->key << " ";
    inorder(u->right);
}

int main() {
    int q;
    cin >> q;
    Node *root = nullptr;
    while (q--) {
        char c;
        int x;
        cin >> c >> x;
        if (c == '+') root = insertKey(root, x);
        else if (c == '-') root = eraseKey(root, x);
        else cout << (contains(root, x) ? "YES" : "NO") << "\n";
    }
    inorder(root);
    cout << "\n";
}
