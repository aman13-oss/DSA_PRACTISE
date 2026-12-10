# 1. Two Sum

**Difficulty** Easy

Given an integer array `nums` and an integer `target`, return two distinct indices whose values add up to `target`. Exactly one valid pair exists. You may return the indices in either order.

| nums | target | Output | Sum |
| --- | --- | --- | --- |
| `[2, 7, 11, 15]` | 9 | `[0, 1]` | 2 + 7 = 9 |
| `[3, 2, 4]` | 6 | `[1, 2]` | 2 + 4 = 6 |
| `[3, 3]` | 6 | `[0, 1]` | 3 + 3 = 6 |

## Constraints

- `2 ≤ nums.length ≤ 10^4`
- `-10^9 ≤ nums[i], target ≤ 10^9`
- Exactly one valid answer exists.

**Follow-up** — Can you solve it in less than O(n²) time?

[Original problem on LeetCode](https://leetcode.com/problems/two-sum/)
