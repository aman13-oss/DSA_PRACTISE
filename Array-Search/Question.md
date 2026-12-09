# Array Search

**Difficulty** Basic

Given an integer array `arr` and a target `x`, return the zero-based index of the first occurrence of `x`. Return `-1` if the target is absent.

| Input array | x | Output | Explanation |
| --- | --- | --- | --- |
| `[1, 2, 3, 4]` | 3 | 2 | 3 appears at index 2. |
| `[10, 8, 30, 4, 5]` | 5 | 4 | 5 appears at index 4. |
| `[10, 8, 30]` | 6 | -1 | The array contains no 6. |

## Constraints

- `1 ≤ arr.size() ≤ 10^6`
- `0 ≤ arr[i] ≤ 10^6`
- `0 ≤ x ≤ 10^5`
