# Second Largest

**Difficulty** Easy

Given an array of positive integers, return the second largest distinct element. If the array has fewer than two distinct values, return `-1`.

| Input | Output | Explanation |
| --- | --- | --- |
| `[12, 35, 1, 10, 34, 1]` | `34` | 35 is the largest value and 34 is the next largest. |
| `[10, 5, 10]` | `5` | Both copies of 10 represent the same largest value. The next largest value is 5. |
| `[10, 10, 10]` | `-1` | The array has only one distinct value. |

## Constraints

- `2 ≤ arr.size() ≤ 10^5`
- `1 ≤ arr[i] ≤ 10^5`
