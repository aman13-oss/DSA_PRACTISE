# Rotate Array Clockwise k Rotations

**Difficulty** Easy

Given an integer array `arr` and an integer `k`, rotate the array clockwise `k` times. In one clockwise rotation, the last element moves to the front and every other element shifts one position to the right.

| Input array | k | Output array |
| --- | --- | --- |
| `[1, 2, 3, 4, 5, 6]` | 2 | `[5, 6, 1, 2, 3, 4]` |
| `[1, 2, 3, 4, 5]` | 4 | `[2, 3, 4, 5, 1]` |

## Constraints

- `1 ≤ arr.size() ≤ 10^5`
- `0 ≤ arr[i], k ≤ 10^9`
