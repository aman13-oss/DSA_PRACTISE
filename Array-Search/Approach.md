# Array Search — Approach

1. Index `0` se shuru karo aur har element ko target `x` se compare karo.
2. Jaise hi `arr[i] == x` ho, `i` return karo. Left se right chalne ki wajah se yahi target ka pehla index hai.
3. `return -1` loop ke baad rakho. Ek mismatch ke baad bhi target aage mil sakta hai.

## Dry run

Array `[8, 3, 5, 3]` mein `x = 3` dhundo.

| i | arr[i] | Kya hua? |
| --- | --- | --- |
| 0 | 8 | Target se alag hai, agle index par jao. |
| 1 | 3 | Match mila, turant index 1 return karo. |

Index 3 par bhi target hai, lekin pehle match par function return kar chuka hai.

**Worst-case time O(n)** — target aakhri jagah par ho ya array mein na ho toh saare elements check hote hain. **Extra space O(1)** — sirf length aur index store hote hain.
