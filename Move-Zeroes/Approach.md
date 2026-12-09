# Move Zeroes — Approach

1. Pehle loop se pehla zero dhundo aur uska index `j` mein rakho. Agar `j` ki value `-1` hi hai, toh array mein koi zero nahi hai aur kaam poora hai.
2. Ab `i` ko `j + 1` se aage chalao. Zero mile toh aage badho. Non-zero mile toh use index `j` wale zero se swap karo aur `j` ek jagah aage badhao.
3. Har swap se agla non-zero apni sahi jagah par aata hai. Hum non-zero values ko left se right padhte aur isi order mein rakhte hain, isliye unka relative order bana rehta hai.

## Dry run

Input `[0, 1, 0, 3, 12]` mein pehla zero index 0 par hai, isliye shuru mein `j = 0`.

| i | Kya hua? | Array | Step ke baad j |
| --- | --- | --- | --- |
| 1 | 1 ko index 0 ke zero se swap kiya | `[1, 0, 0, 3, 12]` | 1 |
| 2 | Zero mila, skip kiya | `[1, 0, 0, 3, 12]` | 1 |
| 3 | 3 ko index 1 ke zero se swap kiya | `[1, 3, 0, 0, 12]` | 2 |
| 4 | 12 ko index 2 ke zero se swap kiya | `[1, 3, 12, 0, 0]` | 3 |

**Time O(n)** — dono loops milkar array ko ek baar scan karte hain. **Extra space O(1)** — swaps usi array mein hote hain.
