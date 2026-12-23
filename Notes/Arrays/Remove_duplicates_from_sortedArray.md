# Remove Duplicates from Sorted Array (LeetCode 26)

## Problem
Remove duplicates in place from a sorted array, and return the number of unique elements `k`.
Example: `[1,1,2,2,2,3,3]` gives `[1,2,3,...]` with `k = 3`

## Approaches

### Brute force (set)
- Idea: insert every element into a `set`, then copy the set back into the start of `arr`. `k = set.size()`.
- Time: O(n log n) + O(n). Space: O(n).
- Why it's not ideal: the extra set costs O(n) space, and the array is already sorted, so the log n is wasted work.

### Optimal (two pointers)
- Idea: `i` marks the last unique element kept, and `j` scans ahead. Whenever `nums[j] != nums[i]`, you found a new unique value, so write it at `i+1` and move `i`.
- Time: O(n), Space: O(1)

## Dry run
`nums = [1,1,2,2,2,3,3]`, start `i = 0`

| j | nums[j] vs nums[i] | action | nums | i |
|---|--------------------|--------|------|---|
| 1 | 1 vs 1 | skip | [1,1,2,2,2,3,3] | 0 |
| 2 | 2 vs 1 | nums[1]=2, i++ | [1,2,2,2,2,3,3] | 1 |
| 3 | 2 vs 2 | skip | same | 1 |
| 4 | 2 vs 2 | skip | same | 1 |
| 5 | 3 vs 2 | nums[2]=3, i++ | [1,2,3,2,2,3,3] | 2 |
| 6 | 3 vs 3 | skip | same | 2 |

Answer: `k = i + 1 = 3`, and the first 3 elements are `[1,2,3]`

## Code (optimal)
```cpp
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;
        for (int j = 1; j < nums.size(); j++) {
            if (nums[j] != nums[i]) {
                nums[i + 1] = nums[j];
                i++;
            }
        }
        return i + 1;
    }
};
```

## Remember
- Compare with the last kept unique value (`nums[i]`), not with the next element, since looking ahead reads out of bounds at the end.
- `i` is a position, so the count is `i + 1`.
- `nums[0]` is always unique, so `i` starts at 0 and `j` starts at 1.
- Only the first `k` elements matter, and whatever is left after them is ignored.
- This works only because the array is sorted, so duplicates sit next to each other.