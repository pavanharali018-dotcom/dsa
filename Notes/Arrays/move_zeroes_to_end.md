# Move All Zeros to the End of the Array

## Problem
Move all `0`s to the end, keeping the order of the non-zero elements.
Example: `[1,0,2,3,2,0,0,4,5,1]` gives `[1,2,3,2,4,5,1,0,0,0]`

## Approaches

### Brute force (temp array)
- Idea: copy the non-zeros into `temp`, write them back to the front of `arr`, then fill the rest with `0`.
- Time: O(2n), which is O(n). Space: O(n).
- Why it's not ideal: it uses an extra array.


### Optimal (two pointers)
- Idea: `j` points to the first zero, which is the first empty seat. Scan with `i` from `j+1`, and whenever `nums[i]` is non-zero, swap it with `nums[j]` and move `j` forward.
- Time: O(n), Space: O(1)

## Dry run
`nums = [1,0,2,0,3]`

| step | i | nums[i] | action | nums | j |
|------|---|---------|--------|------|---|
| find first zero | 1 | 0 | j = 1 | [1,0,2,0,3] | 1 |
| scan | 2 | 2 | swap with j, j++ | [1,2,0,0,3] | 2 |
| scan | 3 | 0 | skip | [1,2,0,0,3] | 2 |
| scan | 4 | 3 | swap with j, j++ | [1,2,3,0,0] | 3 |

Answer: `[1,2,3,0,0]`

## Code (optimal)
```cpp
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i, j = -1;

        // find the first zero
        for (i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                j = i;
                break;
            }
        }

        if (j == -1) return;   // no zeros, nothing to move

        // move every non-zero to the front, past the zeros
        for (i = j + 1; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};
```

## Remember
- `j` always sits on a zero, and everything before `j` is already the non-zero elements in order.
- If the array has no zero, `j` stays `-1`, and `swap(nums[i], nums[-1])` crashes with a runtime error. Always add `if (j == -1) return;`.
- A zero found at `i` is skipped, because the next non-zero will swap with `j` later.
- Edge cases: `[0]`, all zeros, and no zeros all work with the early return.
- Order of the non-zero elements stays the same, since swaps only move a non-zero past zeros.