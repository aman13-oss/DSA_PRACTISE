# Longest Subarray with Sum K — Approach

1. `sum` mein index 0 se current index `i` tak ka total rakho. Ise prefix sum kehte hain. Agar pehle index `j` par total `sum - k` tha, toh `j + 1` se `i` tak ka sum exactly `k` hoga. Isliye har step par map mein `needed = sum - k` dhundo. Ye logic negative values ke saath bhi kaam karta hai.
2. Array shuru hone se pehle total 0 hai. `firstIndex[0] = -1` isi position ko represent karta hai. Agar current sum khud `k` hai, toh length `i - (-1) = i + 1` milegi.
3. Match mile toh `i - firstIndex[needed]` ko ab tak ki longest length se compare karo. Har prefix sum ka **pehla index** hi save karo. Ek hi ending index ke liye jitna pehle shuru karoge, subarray utna lamba hoga.
4. Koi match na mile toh `maxLength` ki starting value 0 hi return hogi.

## Dry run

`arr = [10, 5, 2, 7, 1, -10]`, `k = 15`. Shuru mein map mein sirf `0 → -1` hai.

| i | arr[i] | sum | needed | Match se length | maxLength |
| --- | --- | --- | --- | --- | --- |
| 0 | 10 | 10 | -5 | — | 0 |
| 1 | 5 | 15 | 0 | 1 − (-1) = 2 | 2 |
| 2 | 2 | 17 | 2 | — | 2 |
| 3 | 7 | 24 | 9 | — | 2 |
| 4 | 1 | 25 | 10 | 4 − 0 = 4 | 4 |
| 5 | -10 | 15 | 0 | 5 − (-1) = 6 | 6 |

Index 4 par prefix sum 10 hataane se beech ka subarray `[5, 2, 7, 1]` milta hai. Aakhri index par poore array ka sum 15 ho jaata hai, isliye final answer **6** hai.

**Average time O(n)** — ek scan hota hai aur hash map operations average O(1) lete hain. **Extra space O(n)** — har alag prefix sum ke liye ek index store ho sakta hai.
