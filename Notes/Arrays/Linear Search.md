# Linear Search (Striver A2Z)

## Problem
Return the smallest 0-based index of `target` in `nums`, or `-1` if it is not there.

## Idea
Like looking for your answer sheet in a pile: check from the top, one by one, and stop at the first match.

## Dry run
`nums = [2, 3, 4, 5, 3]`, `target = 3`

| i | nums[i] | match?        |
|---|---------|---------------|
| 0 | 2       | no            |
| 1 | 3       | yes, return 1 |

## Code
```cpp
class Solution {
public:
    int linearSearch(vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                return i;
            }
        }
        return -1;
    }
};
```

## Complexity
- Time: O(n) worst case, O(1) best case (target is first)
- Space: O(1)

## Remember
- `for (init; condition; update)` uses semicolons, not commas.
- `return -1` goes after the loop, once every element has been checked.