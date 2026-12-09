# Check Sorted Array — Approach

1. Har element ko uske just pehle wale element se compare karo. Loop `i = 1` se shuru karo kyunki index 1 par pehli pair milti hai: `arr[0]` aur `arr[1]`.
2. Agar `arr[i] < arr[i-1]` hai, toh sequence yahin chhota ho gaya. Turant `false` return karo. Dono values equal hon toh loop aage badhega, kyunki non-decreasing order mein duplicates allowed hain.
3. Poora loop bina kisi girawat ke khatam ho toh `true` return karo. Ek element wale array mein koi pair nahi hoti, isliye seedha `true` milta hai.

## Dry run

Array `[10, 10, 8]` par dekho:

| i | Previous | Current | Kya hua? |
| --- | --- | --- | --- |
| 1 | 10 | 10 | `10 < 10` false hai, toh aage badho. |
| 2 | 10 | 8 | `8 < 10` true hai, toh function abhi `false` return karta hai. |

**Worst-case time O(n)** — sorted array mein sabhi `n - 1` pairs check hote hain. **Extra space O(1)** — sirf length aur loop index store kiye hain.
