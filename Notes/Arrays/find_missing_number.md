# Missing Number (LeetCode 268)

## Problem
Given an array of `n` distinct numbers taken from the range `0..n`, return the one number missing from the range.
Example: `[3,0,1]`, `n = 3` gives `2`

## Approaches

### Brute force (linear search for each candidate)
- Idea: for every candidate from `0` to `n`, linearly search the array for it. The first candidate that is not found is the missing number.
- Time: O(n^2), a full scan of the array for each of the n+1 candidates
- Space: O(1)
- Why it's not ideal: it rescans the whole array again and again for each candidate.

#### Code (brute force)
```cpp
int missingNumber(vector<int>& nums) {
    int n = nums.size();
    for (int candidate = 0; candidate <= n; candidate++) {
        bool found = false;
        for (int value : nums) {
            if (value == candidate) {
                found = true;
                break;
            }
        }
        if (!found) return candidate;
    }
    return -1;   // never reached for valid input
}
```

### Optimal (sum formula)
- Idea: the sum of `0..n` is `n*(n+1)/2`. Subtract the actual sum of the array, and what remains is the missing number.
- Time: O(n), Space: O(1)

## Dry run
`nums = [3,0,1]`, `n = 3`

| quantity | value |
|----------|-------|
| expectedSum = 3*4/2 | 6 |
| actualSum = 3+0+1 | 4 |
| missing = 6 - 4 | 2 |

Answer: 2

## Code (optimal)
```cpp
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int actualSum = 0;
        int expectedSum = (n * (n + 1)) / 2;
        for (int i = 0; i < n; i++) {
            actualSum += nums[i];
        }
        return expectedSum - actualSum;
    }
};
```

## Remember
- The range is `0..n` and the array has `n` elements, so the formula uses `n`, not `n-1`.
- For the `1..N` version (array of `N-1` elements), use `N*(N+1)/2` with `N = nums.size() + 1`.
- `n * (n + 1)` can overflow `int` for very large `n`. It is safe within LeetCode's limits, but use `long long` if `n` could be huge.
- This works because exactly one number is missing and all numbers are distinct.
