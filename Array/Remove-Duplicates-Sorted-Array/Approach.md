# Remove Duplicates Sorted Array — Approach

1. Sorted array mein ek hi value ki saari copies saath hoti hain. Isliye har value ko bas pichhli rakhi hui value se compare karna hai.
2. Pehli value pehle se apni jagah par hai. `i = 0` uska index hai aur `j = 1` se hum baaki values padhna shuru karte hain.
3. Agar `arr[j] == arr[i]`, toh duplicate mila. Sirf `j` aage badhega. Agar values alag hain, toh pehle `i++` se agli jagah chuno, phir `arr[i] = arr[j]` se nayi value wahan likho.
4. Loop ke baad index `0` se `i` tak unique values hain. Zero-based indexing ki wajah se inki count `i + 1` hai. `arr.resize(i + 1)` extra entries hata deta hai, phir hum array return karte hain.

## Dry run

Input `[1, 1, 2, 2, 4]` mein pehli value `1` rakh li. Ab `i = 0` hai.

| j | Padhi hui value | Kya kiya? | i | Ab tak rakhi values |
| --- | --- | --- | --- | --- |
| 1 | 1 | Duplicate mila, skip kiya. | 0 | `[1]` |
| 2 | 2 | Nayi value ko index 1 par likha. | 1 | `[1, 2]` |
| 3 | 2 | Duplicate mila, skip kiya. | 1 | `[1, 2]` |
| 4 | 4 | Nayi value ko index 2 par likha. | 2 | `[1, 2, 4]` |

Ab `resize(3)` ke baad answer `[1, 2, 4]` hai.

**Time O(n)** — ek scan mein saari values check hoti hain. **Scan ka extra space O(1)** hai kyunki values usi array mein likhi jaati hain. Is C++ signature mein `return arr` result ki copy banata hai, jiske liye `k` unique values par **O(k)** output space lagta hai.
