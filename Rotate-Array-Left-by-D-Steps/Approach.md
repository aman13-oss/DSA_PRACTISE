# Rotate Array Left by d Steps — Approach

1. Question mein steps ka naam `d` hai aur code mein `k`. Pehle `k = k % n` karo. Jaise `[7, 3, 9, 1]` par 9 steps mein do poore chakkar lagte hain aur sirf 1 left step bachta hai.
2. Array ko do groups mein socho: pehle `k` elements aur baaki elements. Left rotation ke baad pehla group end mein chahiye, aur dono groups ke andar values ka order pehle jaisa chahiye.
3. Pehle dono groups ko alag-alag reverse karo. Phir poora array reverse karo. Is aakhri reversal se groups ki jagah badal jaati hai aur har group ke andar original order wapas aa jaata hai.

## Dry run

Input `[1, 2, 3, 4, 5]` aur `d = 2` lo. Pehla group `[1, 2]` hai aur doosra `[3, 4, 5]`.

| Code ka step | Array |
| --- | --- |
| Pehle 2 elements reverse karo | `[2, 1, 3, 4, 5]` |
| Index 2 se end tak reverse karo | `[2, 1, 5, 4, 3]` |
| Poora array reverse karo | `[3, 4, 5, 1, 2]` |

**Time O(n)** — teen reversals ki range lengths `k`, `n - k` aur `n` hain. **Extra space O(1)** — saare swaps usi array mein hote hain.
