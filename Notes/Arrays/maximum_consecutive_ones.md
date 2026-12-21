# Max Consecutive Ones (LeetCode 485)

## Problem
Given a binary array `nums`, return the maximum number of consecutive `1`s.

## Idea
Like a streak counter in a game:
- See a `1`: current streak (`count`) goes up, and update the best streak (`maxi`).
- See a `0`: streak breaks, so reset `count` to 0.

## Dry run
`nums = [1, 1, 0, 1, 1, 1]`

| i | nums[i] | count | maxi |
|---|---------|-------|------|
| 0 | 1       | 1     | 1    |
| 1 | 1       | 2     | 2    |
| 2 | 0       | 0     | 2    |
| 3 | 1       | 1     | 2    |
| 4 | 1       | 2     | 2    |
| 5 | 1       | 3     | 3    |

Answer: 3

## Code
```cpp
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0, maxi = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                count++;
                maxi = max(count, maxi);
            } else {
                count = 0;
            }
        }
        return maxi;
    }
};
```

## Complexity
- Time: O(n), single pass
- Space: O(1)

## Remember
- Reset `count` on every `0`, but never reset `maxi`.
- Updating `maxi` only when you see a `1` is enough, since the streak can't grow on a `0`.
- Edge cases: all zeros returns 0, all ones returns n, and a streak at the very end is still counted because `maxi` updates as you go.