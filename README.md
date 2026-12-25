# สอวน. คอมพิวเตอร์ ค่าย 2

สไลด์ โค้ดสำหรับเติม และโจทย์ฝึกของค่าย ใช้ภาษา C++17

## บทเรียน

| บท | สไลด์ (PDF) | โค้ดให้เติม | โจทย์ฝึก: ง่าย, กลาง, ยาก |
|---|---|---|---|
| 01 | [Hash Table และ Tree](slides/student/01-hash-tree.pdf) | [skeleton](code/01-hash-tree/skeleton) | [attendance](code/01-hash-tree/practice/attendance/statement.md), [pair-sum](code/01-hash-tree/practice/pair-sum/statement.md), [bst-depth](code/01-hash-tree/practice/bst-depth/statement.md) |
| 02 | [Graph, BFS และ DFS](slides/student/02-graph.pdf) | [skeleton](code/02-graph/skeleton) | [friend-groups](code/02-graph/practice/friend-groups/statement.md), [nearest-clinic](code/02-graph/practice/nearest-clinic/statement.md), [one-wall](code/02-graph/practice/one-wall/statement.md) |
| 03 | [เส้นทางสั้นที่สุด](slides/student/03-shortest-path.pdf) | [skeleton](code/03-shortest-path/skeleton) | [bus-fee](code/03-shortest-path/practice/bus-fee/statement.md), [meeting-point](code/03-shortest-path/practice/meeting-point/statement.md), [half-coupon](code/03-shortest-path/practice/half-coupon/statement.md) |
| 04 | [Minimum Spanning Tree](slides/student/04-mst.pdf) | [skeleton](code/04-mst/skeleton) | [village-roads](code/04-mst/practice/village-roads/statement.md), [camp-zones](code/04-mst/practice/camp-zones/statement.md), [water-wells](code/04-mst/practice/water-wells/statement.md) |
| 05 | [การนับ การสร้างทุกแบบ และ Modulo](slides/student/05-counting.pdf) | [skeleton](code/05-counting/skeleton) | [divisible-count](code/05-counting/practice/divisible-count/statement.md), [seat-order](code/05-counting/practice/seat-order/statement.md), [grid-paths](code/05-counting/practice/grid-paths/statement.md) |
| 06 | [Sorting และ Searching](slides/student/06-sort-search.pdf) | [skeleton](code/06-sort-search/skeleton) | [scoreboard](code/06-sort-search/practice/scoreboard/statement.md), [count-in-range](code/06-sort-search/practice/count-in-range/statement.md), [work-split](code/06-sort-search/practice/work-split/statement.md) |
| 07 | [Greedy Algorithm](slides/student/07-greedy.pdf) | [skeleton](code/07-greedy/skeleton) | [boats](code/07-greedy/practice/boats/statement.md), [print-queue](code/07-greedy/practice/print-queue/statement.md), [fuel-stops](code/07-greedy/practice/fuel-stops/statement.md) |
| 08 | [Divide & Conquer และ Binary Search on Answer](slides/student/08-divide-conquer.pdf) | [skeleton](code/08-divide-conquer/skeleton) | [print-shop](code/08-divide-conquer/practice/print-shop/statement.md), [reading-plan](code/08-divide-conquer/practice/reading-plan/statement.md), [big-drops](code/08-divide-conquer/practice/big-drops/statement.md) |
| 09 | [Dynamic Programming](slides/student/09-dp.pdf) | [skeleton](code/09-dp/skeleton) | [festival-booths](code/09-dp/practice/festival-booths/statement.md), [typo-distance](code/09-dp/practice/typo-distance/statement.md), [merge-piles](code/09-dp/practice/merge-piles/statement.md) |
| 10 | [Prefix Sum และ Sparse Table](slides/student/10-prefix-sparse.pdf) | [skeleton](code/10-prefix-sparse/skeleton) | [even-days](code/10-prefix-sparse/practice/even-days/statement.md), [stage-lights](code/10-prefix-sparse/practice/stage-lights/statement.md), [calm-days](code/10-prefix-sparse/practice/calm-days/statement.md) |
| 11 | [Fenwick Tree](slides/student/11-fenwick.pdf) | [skeleton](code/11-fenwick/skeleton) | [piggy-banks](code/11-fenwick/practice/piggy-banks/statement.md), [taller-before](code/11-fenwick/practice/taller-before/statement.md), [kth-score](code/11-fenwick/practice/kth-score/statement.md) |
| 12 | [Segment Tree](slides/student/12-segment-tree.pdf) | [skeleton](code/12-segment-tree/skeleton) | [water-tanks](code/12-segment-tree/practice/water-tanks/statement.md), [paint-wall](code/12-segment-tree/practice/paint-wall/statement.md), [best-streak](code/12-segment-tree/practice/best-streak/statement.md) |
| 13 | [Binary Lifting และ LCA](slides/student/13-binary-lifting.pdf) | [skeleton](code/13-binary-lifting/skeleton) | [teleport](code/13-binary-lifting/practice/teleport/statement.md), [on-the-way](code/13-binary-lifting/practice/on-the-way/statement.md), [flood-road](code/13-binary-lifting/practice/flood-road/statement.md) |

PDF ของแต่ละบทจะอัปโหลดหลังเรียนบทนั้นจบ ถ้ากดแล้วไม่พบไฟล์ แปลว่ายังไม่ถึงบทนั้น

## ดาวน์โหลด

กดปุ่ม **Code** แล้วเลือก **Download ZIP** หรือใช้ `git clone` แล้ว `git pull` เมื่อมีไฟล์ใหม่

## วิธีฝึก

1. ทบทวนสไลด์ แล้วไล่ตัวอย่างบนกระดาษด้วยตัวเองหนึ่งรอบ
2. เปิดไฟล์ใน `skeleton/` แล้วเติมส่วนที่เขียนว่า `TODO` ไฟล์คอมไพล์ผ่านตั้งแต่แรก แต่จะตอบผิดจนกว่าจะเติมครบ
3. เทียบผลกับ `[Input]` และ `[Output]` ที่หัวไฟล์
4. ทำโจทย์ฝึกจากง่ายไปยาก แล้วส่งที่ grader

ติดโจทย์ ให้ลองคิดเองอย่างน้อย 20 นาทีก่อนเปิดคำใบ้ที่ท้ายโจทย์

## คอมไพล์และรัน

```
g++ -O2 -std=c++17 -Wall -Wextra main.cpp -o main
./main
```

พิมพ์ข้อมูลเข้าเอง หรือบันทึกตัวอย่างไว้ใน `input.txt` แล้วใช้ `./main < input.txt` (ใน PowerShell ใช้ `Get-Content input.txt | ./main`)

## ก่อนส่ง grader

- ผลตรงกับตัวอย่างในโจทย์ทุกตัว
- ลองกรณีเล็กสุด เช่น n = 1
- ดูขอบเขต ถ้าผลรวมเกินประมาณ 2 × 10⁹ ใช้ `long long`
- คำนวณเวลา: คอมพิวเตอร์ทำงานง่าย ๆ ได้ราว 10⁸ ครั้งต่อวินาที
- ลบข้อความ debug ออก และใช้ `"\n"` แทน `endl`
