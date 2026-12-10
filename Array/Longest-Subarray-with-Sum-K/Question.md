# Longest Subarray with Sum K

**Difficulty** Medium

Given an integer array `arr` and an integer `k`, return the length of the longest contiguous subarray whose sum equals `k`. Return 0 if no such subarray exists.

| Input array | k | Output | Explanation |
| --- | --- | --- | --- |
| `[10, 5, 2, 7, 1, -10]` | 15 | 6 | The whole array sums to 15. |
| `[-5, 8, -14, 2, 4, 12]` | -5 | 5 | The first five elements sum to -5. |
| `[10, -10, 20, 30]` | 5 | 0 | No contiguous subarray sums to 5. |

## Constraints

- `1 ≤ arr.size() ≤ 10^5`
- `-10^4 ≤ arr[i] ≤ 10^4`
- `-10^9 ≤ k ≤ 10^9`
