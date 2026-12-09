# Second Largest — Approach

1. Pehle loop mein poora array dekho aur sabse bada element `firstMaxi` mein rakho.
2. Doosre loop mein `firstMaxi` ke barabar aane wali har value skip karo. Baaki values mein se jo bhi `secondMaxi` se badi mile, use naya `secondMaxi` bana do.
3. End mein `secondMaxi` return karo. Iski starting value `-1` hai kyunki saare elements positive hain. Agar sab elements equal hain toh koi update nahi hoga aur answer `-1` rahega.

## Dry run

Array `[10, 5, 10]` ke pehle loop ke baad `firstMaxi = 10` hai. Doosra loop `secondMaxi = -1` se shuru hota hai.

| Element | Kya hua? | secondMaxi |
| --- | --- | --- |
| 10 | Largest ke barabar hai, skip karo. | -1 |
| 5 | Largest se alag hai aur -1 se bada hai, update karo. | 5 |
| 10 | Ye bhi largest ke barabar hai, skip karo. | 5 |

Answer **5** hai.

**Time O(n)** — dono loops alag-alag chalte hain, isliye total `2n` elements check hote hain. **Extra space O(1)** — sirf kuch integer variables use hue hain.
