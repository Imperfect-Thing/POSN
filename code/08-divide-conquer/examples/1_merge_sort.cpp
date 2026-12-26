/*
  Merge Sort   T(n) = 2T(n/2) + O(n) = O(n log n)

  [Input]
  8
  8 3 2 9 7 1 5 4
  [Output]
  1 2 3 4 5 7 8 9
*/
#include <iostream>
#include <vector>
using namespace std;

vector<int> a, tmp;

void mergeSort(int l, int r) {          // เรียง a[l..r]
    if (l >= r) return;                 // 0 หรือ 1 ตัว เรียงแล้ว
    int mid = (l + r) / 2;
    mergeSort(l, mid);                  // Divide + Conquer
    mergeSort(mid + 1, r);
    int i = l, j = mid + 1, k = l;      // Combine
    while (i <= mid && j <= r)
        tmp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= mid) tmp[k++] = a[i++];
    while (j <= r)   tmp[k++] = a[j++];
    for (k = l; k <= r; k++) a[k] = tmp[k];
}

int main() {
    int n;
    cin >> n;
    a.resize(n);
    tmp.resize(n);
    for (int &x : a) cin >> x;
    mergeSort(0, n - 1);
    for (int x : a) cout << x << " ";
    cout << "\n";
}
