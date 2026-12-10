# Intersection of Two Sorted Arrays — Approach

1. Pointer `i` ko array `a` ke start par aur `j` ko array `b` ke start par rakho.
2. Agar `a[i] < b[j]`, toh `i` badhao. Kyunki `b` sorted hai, uski bachi hui har value kam se kam `b[j]` hai. Isliye current `a[i]` ka match aage mil hi nahi sakta. Isi logic se `b[j] < a[i]` par `j` badhao.
3. Values equal hon toh common element mila. Matches sorted order mein milte hain, isliye duplicate check karne ke liye bas answer ki last value dekhni hai. `ans.empty() || ans.back() != a[i]` true ho toh value add karo. Match ke baad dono pointers badhao, chahe duplicate skip hua ho.
4. Kisi bhi array ka end aa jaaye toh `ans` return karo. Naya match banane ke liye dono taraf ek element chahiye.

## Dry run

`a = [1, 1, 2, 2, 2, 4]`, `b = [2, 2, 4, 4]`

| i, j | Comparison | Kya kiya? | ans |
| --- | --- | --- | --- |
| 0, 0 | 1 < 2 | i badhaya | `[]` |
| 1, 0 | 1 < 2 | i badhaya | `[]` |
| 2, 0 | 2 = 2 | Pehla match add kiya, dono pointers badhaye | `[2]` |
| 3, 1 | 2 = 2 | Last answer bhi 2 hai, duplicate skip karke dono pointers badhaye | `[2]` |
| 4, 2 | 2 < 4 | i badhaya | `[2]` |
| 5, 2 | 4 = 4 | 4 add kiya, dono pointers badhaye | `[2, 4]` |

Ab `i = 6` par array `a` khatam hai. Final answer `[2, 4]` hai.

**Time O(n + m)** — har pointer sirf aage badhta hai. **Extra space O(1)** output ke alawa. Agar `k` distinct common values hain, toh output vector **O(k)** jagah leta hai.
