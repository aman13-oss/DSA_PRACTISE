# Two Sum — Approach

1. Outer loop se pehla index `i` chuno. Inner loop ko `j = i + 1` se shuru karo. Isse har pair ek hi baar check hota hai aur dono indices alag rehte hain.
2. Har pair ke liye `nums[i] + nums[j]` ko `target` se compare karo. Match milte hi `{i, j}` return karo, kyunki question mein indices maange hain.
3. `return {}` dono loops ke baad hai. Valid input mein ek pair zaroor milega, isliye function pehle hi return kar dega.

## Dry run

`nums = [3, 2, 4]`, `target = 6`

| i | j | Sum | Kya hua? |
| --- | --- | --- | --- |
| 0 | 1 | 3 + 2 = 5 | Agla j dekho. |
| 0 | 2 | 3 + 4 = 7 | Inner loop khatam. Ab i = 1 lo. |
| 1 | 2 | 2 + 4 = 6 | Indices `[1, 2]` return karo. |

`[3, 3]` aur target `6` mein pehla pair hi `i = 0, j = 1` hai. Dono values 3 hain, par indices alag hain, isliye `[0, 1]` valid hai.

**Worst-case time O(n²)** — aakhri pair tak jaana pade toh `n(n - 1) / 2` pairs check hote hain. **Extra space O(1)** — bas do loop indices use hote hain.

**Follow-up hint** — Har value ke liye socho ki uska partner `target - nums[i]` hai. Pehle dekhi values aur unke indices hash map mein rakho. Current value store karne se pehle partner lookup karo, taaki ek index do baar use na ho. Is approach ka average time O(n) aur extra space O(n) hai.
