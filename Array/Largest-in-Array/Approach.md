# Largest in Array — Approach

1. Array ko left se right dekho. Har step par bas ab tak ka sabse bada number yaad rakhna hai. Iske liye humne `maxi` liya.
2. `maxi` ko `INT_MIN` se shuru karo. Agar array mein sirf negative numbers hain, jaise `[-8, -3]`, tab bhi `maxi` pehle `-8` aur phir `-3` ho jayega.
3. Har element ke liye check karo ki `arr[i] > maxi` hai ya nahi. Agar haan, `maxi = arr[i]` karo. Loop khatam hone par `maxi` return karo.

## Dry run

| Current element | 1 | 8 | 7 | 56 | 90 |
| --- | --- | --- | --- | --- | --- |
| Compare karne ke baad `maxi` | 1 | 8 | 8 | 56 | 90 |

7 par `maxi` ki value 8 hi rehti hai kyunki 8 bada hai. Last mein answer **90** milta hai.

Har element ek baar check hota hai, isliye time **O(n)** hai. Sirf kuch variables use hue hain, isliye extra space **O(1)** hai.
