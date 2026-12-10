# Rotate Array Clockwise k Rotations — Approach

1. Pehle `k = k % n` karo. Har `n` rotations ke baad array apni starting position par aa jaata hai. Jaise 6 elements par 8 rotations ka asar 2 rotations jitna hai.
2. Right rotation mein last `k` elements ko aage laana hai. Poora array reverse karne se ye elements aage aa jaate hain, lekin dono groups ke andar order ulta ho jaata hai.
3. Pehle `k` elements reverse karo. Phir index `k` se end tak reverse karo. Ab dono groups apni nayi jagah par hain aur har group ke andar original order wapas aa gaya hai.

## Dry run

Input `[1, 2, 3, 4, 5, 6]` aur `k = 2` lo. Last do values `5, 6` ko isi order mein aage laana hai.

| Step | Array |
| --- | --- |
| Poora array reverse karo | `[6, 5, 4, 3, 2, 1]` |
| Pehle 2 elements reverse karo | `[5, 6, 4, 3, 2, 1]` |
| Index 2 se end tak reverse karo | `[5, 6, 1, 2, 3, 4]` |

Agar modulo ke baad `k = 0` hai, toh pehle `k` elements ki range khaali hai. Aakhri reverse poore array par lagta hai aur original order wapas aa jaata hai.

**Time O(n)** — teeno reversals ki range lengths `n`, `k` aur `n - k` hain. **Extra space O(1)** — swaps usi array mein hote hain.
