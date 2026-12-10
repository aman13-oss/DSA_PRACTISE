# 136. Single Number — Approach

1. `^` bitwise XOR hai. Do equal numbers ka XOR zero hota hai (`a ^ a = 0`), aur zero ke saath XOR karne par wahi number milta hai (`0 ^ a = a`).
2. `xr = 0` se shuru karo. Har element ko `xr` ke saath XOR karo. XOR ka result order ya grouping badalne se bhi same rehta hai, isliye door-door padi equal values bhi cancel ho jaati hain.
3. Loop ke baad `xr` mein sirf ek baar aane wali value bachti hai.

## Dry run

| Current number | 4 | 1 | 2 | 1 | 2 |
| --- | --- | --- | --- | --- | --- |
| XOR ke baad xr | 4 | 5 | 7 | 6 | 4 |

Is example mein dono 1 aur dono 2 cancel hue. Answer **4** hai.

**Time O(n)** — array ek baar scan hota hai. **Extra space O(1)** — sirf kuch integer variables use hote hain.
