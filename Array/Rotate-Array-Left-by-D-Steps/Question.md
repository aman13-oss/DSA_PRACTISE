# Rotate Array Left by d Steps

**Difficulty** Medium

Given a circular array `arr` and a positive integer `d`, rotate the array to the left (counter-clockwise) by `d` steps in place. In one left rotation, the first element moves to the end.

| Input array | d | Output array |
| --- | --- | --- |
| `[1, 2, 3, 4, 5]` | 2 | `[3, 4, 5, 1, 2]` |
| `[2, 4, 6, 8, 10, 12, 14, 16, 18, 20]` | 3 | `[8, 10, 12, 14, 16, 18, 20, 2, 4, 6]` |
| `[7, 3, 9, 1]` | 9 | `[3, 9, 1, 7]` |

## Constraints

- `1 ≤ arr.size(), d ≤ 10^5`
- `0 ≤ arr[i] ≤ 10^5`
