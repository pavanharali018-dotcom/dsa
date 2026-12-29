# Rearrange Array Elements by Sign (LeetCode 2149)

## Problem
Given an array with an equal number of positives and negatives (no zeros), rearrange it so signs alternate, starting with a positive. The relative order of the positives, and of the negatives, must stay the same.
Example: `[3,1,-2,-5,2,-4]` gives `[3,-2,1,-5,2,-4]`

## Approaches

### Brute force (two lists)
- Idea: put positives in one list and negatives in another. Then fill the result by taking `pos[k]` at index `2k` and `neg[k]` at index `2k+1`.
- Time: O(n) + O(n/2). Space: O(n) for the two lists, plus O(n) for the result.
- Why it's not ideal: it makes two extra lists and needs more than one pass.

### Optimal (two index pointers)
- Idea: make `res` of size `n` and keep two pointers: `pos` starting at 0 (even slots) and `neg` starting at 1 (odd slots). For each element, place it at its pointer and jump that pointer by 2.
- Time: O(n), single pass. Space: O(n) for the result only.

## Dry run
`nums = [3,1,-2,-5,2,-4]`, start `pos = 0`, `neg = 1`

| i | nums[i] | placed at | res | pos | neg |
|---|---------|-----------|-----|-----|-----|
| 0 | 3 | res[0] | [3,_,_,_,_,_] | 2 | 1 |
| 1 | 1 | res[2] | [3,_,1,_,_,_] | 4 | 1 |
| 2 | -2 | res[1] | [3,-2,1,_,_,_] | 4 | 3 |
| 3 | -5 | res[3] | [3,-2,1,-5,_,_] | 4 | 5 |
| 4 | 2 | res[4] | [3,-2,1,-5,2,_] | 6 | 5 |
| 5 | -4 | res[5] | [3,-2,1,-5,2,-4] | 6 | 7 |

Answer: `[3,-2,1,-5,2,-4]`

## Code (optimal)
```cpp
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n);
        int pos = 0, neg = 1;
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                res[pos] = nums[i];
                pos += 2;
            } else {
                res[neg] = nums[i];
                neg += 2;
            }
        }
        return res;
    }
};
```

## Remember
- Create `res` with a size: `vector<int> res(n);`. An empty `vector<int> res;` has no slots, so `res[pos] = x` is undefined behaviour. Use `push_back` only when appending in order.
- Each pointer needs its own counter and moves only when its own sign is placed. Using `i` for the positive slot (`2*i`) goes out of bounds.
- Positives go to even indices (0, 2, 4...) and negatives to odd indices (1, 3, 5...).
- The problem guarantees equal counts and no zeros, so neither pointer runs past the end.
- Pattern: "place by category into fixed slots" means one pointer per category in a pre-sized result.
- Follow-up (if the counts are unequal): the same two-pointer idea works, but the leftover elements of the bigger group get appended at the end.