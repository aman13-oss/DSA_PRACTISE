# 268. Missing Number — Approach

1. Array ka size `n` hai, aur poori range `0` se `n` tak hai. Poori range ka sum formula `n * (n + 1) / 2` se nikalo.
2. Array ko ek baar padho aur values ko `actualSum` mein jodte jao.
3. Har value distinct hai aur sirf ek missing hai. Isliye poore sum se actual sum ghataane par missing value milti hai.

## Dry run

`nums = [3, 0, 1]` mein `n = 3` hai. Expected sum `3 * 4 / 2 = 6` hai.

| Current number | 3 | 0 | 1 |
| --- | --- | --- | --- |
| actualSum | 3 | 3 | 4 |

Missing number **6 − 4 = 2** hai.

**Time O(n)** — array ek baar scan hota hai. **Extra space O(1)** — sirf kuch integer variables use hote hain.
