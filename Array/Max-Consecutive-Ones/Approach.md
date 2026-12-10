# 485. Max Consecutive Ones — Approach

1. `cnt` current streak ki length rakhta hai. `maxi` ab tak ki sabse lambi streak yaad rakhta hai.
2. Jab `1` mile, `cnt` badhao aur `maxi = max(maxi, cnt)` karo.
3. Jab `0` mile, current streak toot jaati hai. Sirf `cnt` ko zero karo. `maxi` mein pichhla record rehne do aur loop ke baad use return karo.

## Dry run

| Current number | 1 | 1 | 0 | 1 | 1 | 1 |
| --- | --- | --- | --- | --- | --- | --- |
| cnt | 1 | 2 | 0 | 1 | 2 | 3 |
| maxi | 1 | 2 | 2 | 2 | 2 | 3 |

Teesre element par zero mila toh `cnt` reset hua aur `maxi` 2 raha. Aakhri teen ones ne naya record **3** banaya.

**Time O(n)** — array ek baar scan hota hai. **Extra space O(1)** — sirf kuch integer variables use hote hain.
