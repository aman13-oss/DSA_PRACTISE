# Check if Array Is Sorted and Rotated

**Difficulty** Easy

Given an array `nums`, return `true` if it can be obtained by rotating a non-decreasing array by some number of positions, including zero. Otherwise, return `false`. The original array may contain duplicates.

For an original array `A` of length `n`, a rotation by `x` positions produces an array `B` where `B[i] == A[(i + x) % n]` for every valid index `i`.

| Input | Output | Explanation |
| --- | --- | --- |
| `[3, 4, 5, 1, 2]` | `true` | Rotating `[1, 2, 3, 4, 5]` left by two positions gives the input. |
| `[2, 1, 3, 4]` | `false` | No rotation of `[1, 2, 3, 4]` gives the input. |
| `[1, 2, 3]` | `true` | A rotation by zero positions keeps the sorted array as it is. |

## Constraints

- `1 <= nums.length <= 100`
- `1 <= nums[i] <= 100`

[Original problem on LeetCode](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/)
