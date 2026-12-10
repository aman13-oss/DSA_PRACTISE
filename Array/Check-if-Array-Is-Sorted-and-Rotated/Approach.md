# Check if Array Is Sorted and Rotated — Approach

1. Array ko circle ki tarah padho. Har element ko uske next element se compare karo. Last index par `(i + 1) % n` ki value `0` hoti hai, isliye last aur first element bhi compare hote hain.
2. Jab current element next se bada ho, `breaks` ko 1 badhao. Equal values allowed hain, isliye code mein `>` use kiya hai.
3. Ek break mile toh uske turant baad se padhna shuru karo. Baaki saari pairs non-decreasing hain, isliye wahin se sorted order mil jayega. Zero breaks mein saari values equal hoti hain. Do ya zyada breaks hon toh kisi bhi starting point se padhne par kam se kam ek girawat bachegi. Isi liye answer `breaks <= 1` hai.

## Dry run

| Array | Circle mein kahan value ghati? | breaks | Answer |
| --- | --- | --- | --- |
| `[3, 4, 5, 1, 2]` | Sirf 5 se 1 par. Last pair 2 se 3 badhti hai. | 1 | `true` |
| `[2, 1, 3, 4]` | 2 se 1 par aur last pair 4 se 2 par. | 2 | `false` |
| `[1, 2, 3]` | Sirf last pair 3 se 1 par. Zero rotation valid hai. | 1 | `true` |

**Time O(n)** — har index par ek comparison hota hai. **Extra space O(1)** — code sirf index, length aur break count store karta hai.
