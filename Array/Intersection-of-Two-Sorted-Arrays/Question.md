# Intersection of Two Sorted Arrays

**Difficulty** Easy

Given two sorted arrays `a` and `b` that may contain duplicates, return their distinct common elements in sorted order. If the arrays have no common element, return an empty array.

| a | b | Output |
| --- | --- | --- |
| `[1, 1, 2, 2, 2, 4]` | `[2, 2, 4, 4]` | `[2, 4]` |
| `[1, 2]` | `[3, 4]` | `[]` |
| `[1, 2, 3]` | `[1, 2, 3]` | `[1, 2, 3]` |

## Constraints

- `1 ≤ a.size(), b.size() ≤ 10^5`
- `-10^9 ≤ a[i], b[i] ≤ 10^9`
