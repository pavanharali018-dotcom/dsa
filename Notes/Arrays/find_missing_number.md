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
